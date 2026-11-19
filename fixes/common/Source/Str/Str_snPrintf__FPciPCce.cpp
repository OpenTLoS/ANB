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
