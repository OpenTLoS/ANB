u8 MKAnimScriptedEvent::ParseSoundEvent(MKIniLine *arg0, char *arg1) {
    MKAnim *AddToStringTable(char *, const char *);
    const char *sp8;
    u8 temp_r3_332;
    u8 temp_r5_340;
    u8 var_r31_334;

    sp8 = NULL;
    temp_r3_332 = arg0->AsString(2, &sp8);
    var_r31_334 = temp_r3_332;
    if (temp_r3_332 != 0) {
        temp_r5_340 = ParseFrameNo(arg0);
        this->unkC = (s32) this->unk6;
        var_r31_334 = temp_r5_340;
        this->unk8 = -1;
        this->unk0 = AddToStringTable(arg1, sp8);
    }
    return var_r31_334;
}
