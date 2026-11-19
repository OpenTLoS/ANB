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
