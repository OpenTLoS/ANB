f32 CmdDiv(int arg0, char **arg1) {
    f32 temp_f31_2265;

    if (arg0 == 3) {
        temp_f31_2265 = Console_Execute((const char *) M2C_FIELD(arg1, s8 **, 8));
        return Console_Execute((const char *) M2C_FIELD(arg1, s8 **, 4)) / temp_f31_2265;
    }
    Console_Print("Syntax: %s <<value>> <<value>>\n", M2C_FIELD(arg1, s8 **, 0));
    return 0.0f;
}
