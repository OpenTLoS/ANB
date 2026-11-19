f32 CmdMacro(int arg0, char **arg1) {
    if (arg0 == 1) {
        Console_Print("Syntax: %s <<name>> [command]\n", M2C_FIELD(arg1, s8 **, 0));
        return 0.0f;
    }
    if (arg0 == 2) {
        Console_RemoveMacro((const char *) M2C_FIELD(arg1, s8 **, 4));
    } else {
        Console_AddMacro((const char *) M2C_FIELD(arg1, s8 **, 4), (const char *) M2C_FIELD(arg1, s8 **, 8));
    }
    return 1.0f;
}
