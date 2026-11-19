void DojoController::StateDojoFightEnter() {
    s32 sp8[4];
    s32 temp_r0_10022;
    void **temp_r3_10018;
    void **temp_r7_10030;

    this->unk3BE = 0;
    M2C_FIELD(this->unk70, s32 *, 0xC) = 0;
    this->unk3D0 = 0;
    this->unk3D4 = 0;
    temp_r3_10018 = this->unk70;
    if (((s32) M2C_FIELD(temp_r3_10018, s32 *, 0x14) == 0) && ((temp_r0_10022 = M2C_FIELD(temp_r3_10018, s32 *, 8), ((temp_r0_10022 == 1) != 0)) || (temp_r0_10022 == 2))) {
        ClearCombatArcs();
        temp_r7_10030 = this->unk70;
        s32 idx = (M2C_FIELD(temp_r7_10030, s32 *, 8) - 1) * 4;
        idx = idx + M2C_FIELD(temp_r7_10030, s32 *, 0x10);
        idx += 0x1AF;
        DialogBox_ColorButtons((const char *) *(void **) ((u8 *) gpTranslation_StringArray + (idx * 4)), (char *) &this->unk468, 0, 0x200);
        sp8[1] = 0;
        sp8[3] = (s32) &this->unk468;
        sp8[1] = 0;
        sp8[0] = 0x96;
        InGame_SystemMessage((MKMessage *) sp8);
    }
}
