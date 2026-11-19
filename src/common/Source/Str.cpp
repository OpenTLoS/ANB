#include "common/Source/Str.h"
#include <m2c_macros.h>

extern "C" M2C_UNK strlwr();                                   /* extern */
extern "C" M2C_UNK strupr();                                   /* extern */
extern s32 bufferIndex;
static M2C_UNK buffer;

/*
Decompilation failure in function Str_CompareIgnoreCase__FPCcPCc:

Cannot find branch target Str_CompareIgnoreCase__FPCcPCc
*/

u8 *Str_FindChar(const char *arg0, int arg1) {
    s8 *var_r3_0;
    u8 temp_r5_49;

    var_r3_0 = (signed char *) (arg0);
loop_3:
    temp_r5_49 = (u8) *var_r3_0;
    if ((s8) temp_r5_49 == 0) {
        return NULL;
    }
    if ((s8) temp_r5_49 != arg1) {
        var_r3_0 += 1;
        goto loop_3;
    }
    return (u8 *) var_r3_0;
}

s8 *Str_GetFilenameFromPath(const char *arg0) {
    const char *p;
    s8 *dst;
    s32 newIndex;
    u32 len;

    p = arg0 + strlen(arg0);
    goto scan_check;
scan_step:
    p -= 1;
scan_check:
    if (p == arg0) {
        goto scan_done;
    }
    if (*p == '/' || *p == ':' || *p == '\\') {
        goto scan_done;
    }
    goto scan_step;
scan_done:
    if (*p == ':' || *p == '/' || *p == '\\') {
        p += 1;
    }
    dst = (s8 *) ((u8 *) &buffer + bufferIndex);
    strcpy((char *) dst, p);
    len = strlen((char *) dst);
    newIndex = bufferIndex + ((len + 0x10) & 0xFFFFFFF0);
    bufferIndex = newIndex;
    if ((s32) (newIndex + 0x400) > 0x4000) {
        bufferIndex = 0;
    }
    return dst;
}

void Str_Lower(const char *arg0) {
    Str_Dup(arg0);
    strlwr();
}

void Str_Upper(const char *arg0) {
    Str_Dup(arg0);
    strupr();
}

s8 *Str_Dup(const char *arg0) {
    s32 newIndex;
    s8 *dst;
    u32 len;

    len = strlen(arg0);
    dst = (s8 *) ((u8 *) &buffer + bufferIndex);
    strcpy((char *) dst, arg0);
    newIndex = bufferIndex + ((len + 0x10) & 0xFFFFFFF0);
    bufferIndex = newIndex;
    if ((s32) (newIndex + 0x400) > 0x4000) {
        bufferIndex = 0;
    }
    return dst;
}

u8 *Str_CopyString(const char *arg0, int arg1) {
    s32 temp_r3_209;
    s32 var_r8_189;
    s8 *var_r3_0;
    u8 *temp_r7_190;
    u8 *var_r5_191;
    u8 temp_r6_201;

    var_r3_0 = (signed char *) (arg0);
    var_r8_189 = 0;
    temp_r7_190 = (unsigned char *) (&buffer + bufferIndex);
    var_r5_191 = temp_r7_190;
loop_2:
    if (var_r8_189 < arg1) {
        temp_r6_201 = (u8) *var_r3_0;
        if ((s8) temp_r6_201 != 0) {
            *var_r5_191 = temp_r6_201;
            var_r8_189 += 1;
            var_r3_0 += 1;
            var_r5_191 += 1;
            goto loop_2;
        }
    }
    temp_r3_209 = bufferIndex + ((var_r8_189 + 0x10) & 0xFFFFFFF0);
    *(temp_r7_190 + var_r8_189) = 0;
    bufferIndex = temp_r3_209;
    if ((s32) (temp_r3_209 + 0x400) > 0x4000) {
        bufferIndex = 0;
    }
    return temp_r7_190;
}

s32 Str_snPrintf(char *arg0, int arg1, const char *arg2, ...) {
    va_list args;
    s8 *dst;
    s32 newIndex;
    u32 len;

    if ((arg0 == NULL) || (arg1 == 0)) {
        return 0;
    }
    dst = (s8 *) ((u8 *) &buffer + bufferIndex);
    va_start(args, arg2);
    vsprintf((char *) dst, arg2, args);
    va_end(args);
    len = strlen((char *) dst);
    newIndex = bufferIndex + ((len + 0x10) & 0xFFFFFFF0);
    bufferIndex = newIndex;
    if ((s32) (newIndex + 0x400) > 0x4000) {
        bufferIndex = 0;
    }
    if ((s32) len >= arg1) {
        strncpy(arg0, (char *) dst, (u32) arg1);
        return -1;
    }
    strcpy(arg0, (char *) dst);
    return 4;
}

s8 *Str_Printf(const char *arg0, ...) {
    va_list args;
    s8 *dst;
    s32 newIndex;
    u32 len;

    dst = (s8 *) ((u8 *) &buffer + bufferIndex);
    va_start(args, arg0);
    vsprintf((char *) dst, arg0, args);
    va_end(args);
    len = strlen((char *) dst);
    newIndex = bufferIndex + ((len + 0x10) & 0xFFFFFFF0);
    bufferIndex = newIndex;
    if ((s32) (newIndex + 0x400) > 0x4000) {
        bufferIndex = 0;
    }
    return dst;
}
