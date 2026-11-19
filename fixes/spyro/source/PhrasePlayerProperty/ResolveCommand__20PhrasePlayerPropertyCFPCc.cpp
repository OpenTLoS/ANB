s32 PhrasePlayerProperty::ResolveCommand(const char *arg0) const {
    s32 temp_r3_108;

    if (stricmp((s8 *) arg0, (M2C_UNK *) "Activate") == 0) {
        return 1;
    }
    if (stricmp((s8 *) arg0, (M2C_UNK *) "Deactivate") == 0) {
        return 2;
    }
    temp_r3_108 = stricmp((s8 *) arg0, (M2C_UNK *) "Reset");
    return (temp_r3_108 == 0) ? 3 : 0;
}
