void FireBoss::Draw() {
    s32 var_r29_4006;
    s32 var_r31_4007;
    FireBossDescriptor *temp_r30;
    u8 *temp_r3_4023;

    temp_r30 = checked_cast<FireBossDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    temp_r3_4023 = *(u8 **) ((u8 *) temp_r30 + 0x3DC) + this->unk108C * 0xC;
    MKModel_EnableOnlySubObject(this->unk4, (SubObjectType) 0, *(s32 *) *(u8 **) (temp_r3_4023 + 4), 0U, 1U);
    var_r29_4006 = 1;
    var_r31_4007 = 4;
    while (var_r29_4006 < *(s32 *) (*(u8 **) ((u8 *) temp_r30 + 0x3DC) + this->unk108C * 0xC)) {
        MKModel_EnableSubObject(this->unk4, (SubObjectType) 0, *(s32 *) (*(u8 **) (*(u8 **) ((u8 *) temp_r30 + 0x3DC) + this->unk108C * 0xC + 4) + var_r31_4007), 0U, 1U);
        var_r29_4006 += 1;
        var_r31_4007 += 4;
    }
    if ((u8) this->unk750.Draw(NULL) == 0) {
        MKModel_Draw(this->unk4, NULL);
    }
    this->unkD10.Draw();
}
