f32 Console_ExecuteBuffer(const char *arg0) {
    s8 spC;
    s8 *sp8;

    sp8 = (signed char *) (arg0);
    fLastResult = 1.0f;
loop_2:
    if (ReadString((char **) &sp8, (char *) &spC, 0x100, 0) == 1) {
        fLastResult = Console_Execute((const char *) &spC);
        goto loop_2;
    }
    return fLastResult;
}
