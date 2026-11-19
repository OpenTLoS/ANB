f32 CmdHoldBlank(int arg0, char **arg1) {
    if (arg0 > 1) {
        Console_Print((const char *) (lit_stringBase0 + 0x2C0), *arg1);
        return 0.0f;
    }
    M2C_FIELD(M2C_FIELD(&gb, void **, 0xC), s8 *, 0xA9) = 1;
    return 1.0f;
}
