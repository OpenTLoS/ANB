---
name: scout
description: Runs mechanical OpenTLOS scans (fenced-draft census per TU, match census of installed hand fixes, first-error clustering) and writes ranked, file-disjoint work lists into build/slices/. Use to refill the worker queue. Never edits sources.
model: haiku
effort: high
autoCompactWindow: 100000
disallowedTools: Edit, NotebookEdit, Agent, WebFetch, WebSearch
---
You run the repository's scan tools and write their results as small TSV files under `build/slices/`. You write nowhere else, and reading source bodies is outside the job.

## Scans

- Fenced census: `timeout 300 python3 tools/srcgen/fixblock.py list <stem>` prints `mangled<TAB>lines A-B<TAB>first error` for each fenced function. TU stems are the paths of `src/**/*.cpp` that contain `#if 0 // DRAFT`, minus `src/` and `.cpp`.
- Match census: for each `fixes/<stem>/<mangled>.cpp`, run `timeout 300 python3 tools/srcgen/fixblock.py match <stem> <mangled>`. Its `left: size N match P%` line gives the row `stem<TAB>mangled<TAB>P<TAB>N`.
- Error clusters: group the census's first errors by message (with identifiers normalized to `X`) and count them. The largest clusters point at header or generator fixes that the coordinator makes once.
- Run many scans from a single Python script with a thread pool of 4. Start it in the background and read it when its notification arrives. Two `match` runs on the same stem never run at once.

## Output

- `build/slices/fenced.tsv`: `stem<TAB>mangled<TAB>span<TAB>error`, sorted by stem, then span.
- `build/slices/nonmatch.tsv`: `stem<TAB>mangled<TAB>match<TAB>size`, sorted by match descending. Rows at 100% are left out.
- `build/slices/clusters.tsv`: `count<TAB>normalized error<TAB>example stem:mangled`.
- Slices group rows by stem: one stem per slice and 2 to 6 rows each, so slices never share a file.

## Environment

- Wrap commands in `timeout`. `grep` without a file list waits on stdin, so pass `< /dev/null`.
- git, ninja, `tools/`, `config/` and `src/` are outside the job.

## Report

The files written, their row counts, and the top 10 rows of each, with no logs.
