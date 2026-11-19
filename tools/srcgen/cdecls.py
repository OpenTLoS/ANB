#!/usr/bin/env python3
"""Give m2c's guessed prototypes of C functions C linkage.

Usage: cdecls.py [--check] <root> ...   (rewrites `*.cpp` in place)

m2c prints a `/* extern */` prototype for every callee without a context
declaration, with types guessed from the call site. Converted to C++, those
prototypes get C++ linkage, so `bl malloc` becomes `bl malloc__Fl`. A callee
whose plain name is a .text symbol in config/G6SE7D/symbols.txt was compiled
as C (MSL, the SDK, THP), so its prototype gains `extern "C"`, unless the
TU (a hand fix) or an include/ header already declares the name with C
linkage: two C declarations with different guessed types do not compile.

The guessed types stay: drafts and hand fixes are written against them, and
replacing them with MSL's real types (`void *malloc(size_t)`) breaks about
130 TUs on implicit conversions. Typed declarations are per-TU work.
CodeWarrior runtime helpers (`__destroy_arr`, ...) are left to the headers.
"""

from __future__ import annotations

import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]

PROTO = re.compile(r"^(?!extern \"C\")(?P<decl>[^\n/#(][^\n(]*?\b(?P<name>[A-Za-z_]\w*)\s*\([^\n]*\);\s*/\* extern \*/)$", re.M)


def _c_symbols() -> set[str]:
    out = set()
    for line in (ROOT / "config/G6SE7D/symbols.txt").read_text().splitlines():
        m = re.match(r"(\S+) = \.(?:text|init):", line)
        if m and "__" not in m.group(1).lstrip("_"):
            out.add(m.group(1))
    return out


def _sdk_names() -> set[str]:
    """Functions the SDK headers under include/ declare, already as C."""
    out = set()
    for h in (ROOT / "include").rglob("*.h"):
        out.update(re.findall(r"\b([A-Za-z_]\w*)\s*\(", h.read_text(errors="ignore")))
    return out


C_SYMBOLS = _c_symbols()
SDK_NAMES = _sdk_names()


def rewrite(text: str) -> str:
    """The TU text with C callees' guessed prototypes given C linkage."""

    # A second C declaration with other guessed types would be an illegal
    # overload, so names a fixer or an SDK header already declares stay as-is.
    declared = set(re.findall(r'extern "C" [^\n(]*?\b([A-Za-z_]\w*)\s*\(', text))

    def sub(m: re.Match) -> str:
        name = m.group("name")
        if name.startswith("__") or name not in C_SYMBOLS or name in declared or name in SDK_NAMES:
            return m.group(0)
        return f'extern "C" {m.group("decl")}'

    return PROTO.sub(sub, text)


def main() -> int:
    args = sys.argv[1:]
    check = "--check" in args
    changed = 0
    paths = sorted(p for a in args if a != "--check" for p in Path(a).rglob("*.cpp"))
    for p in paths:
        old = p.read_text()
        new = rewrite(old)
        if new != old:
            changed += 1
            if not check:
                p.write_text(new)
    print(f"{changed} TUs {'would change' if check else 'rewritten'}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
