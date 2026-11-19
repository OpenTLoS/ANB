f32 CmdPlayMacro(int arg0, char **arg1) {
    ConCmd *temp_r3_2133;
    u8 *temp_r3_2136;

    temp_r3_2133 = Console_GetVarByName(*arg1);
    if (temp_r3_2133 != NULL) {
        temp_r3_2136 = temp_r3_2133->unkC;
        if (temp_r3_2136 != NULL) {
            return Console_Execute((const char *) temp_r3_2136);
        }
    }
    return 0.0f;
}
