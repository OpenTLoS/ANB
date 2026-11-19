f32 CmdEcho(int arg0, char **arg1) {
    if (arg0 > 1) {
        Console_Print((const char *) M2C_FIELD(arg1, s8 **, 4));
    }
    Console_Print("\n");
    return 1.0f;
}
