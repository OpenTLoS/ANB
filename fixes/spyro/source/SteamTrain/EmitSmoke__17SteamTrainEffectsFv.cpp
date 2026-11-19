void SteamTrainEffects::EmitSmoke() {
    MKVector3 sp18;
    MKVector3 sp8;
    f32 sp10;
    MKVector3 *temp_r3_3134;
    void *temp_r30_3137;
    void *temp_r3_3130;

    temp_r3_3130 = this->unk1DC;
    temp_r3_3134 = M2C_FIELD(M2C_FIELD(temp_r3_3130, void **, 0x44), MKVector3 *(**)(void *), 0x3C)(temp_r3_3130);
    if (temp_r3_3134 != NULL) {
        temp_r30_3137 = M2C_FIELD(temp_r3_3134, void **, 0x2C);
        MKModel_CalculateRefPointWorldPosition(this->unk4, this->unk200, temp_r3_3134);
        M2C_FIELD(temp_r3_3134, f32 *, 0x20) = 0.0f;
        M2C_FIELD(temp_r3_3134, f32 *, 0x24) = MKRand_Float((int *) &gViewSeed, -6.2831855f, 6.2831855f);
        sp18 = MKVector(0.0f, MKRand_Float((int *) &gViewSeed, 0.75f, 1.0f), 0.0f);
        sp8.unk0 = sp18.unk0 * 400.0f;
        sp8.unk4 = sp18.unk4 * 400.0f;
        sp8.unk8 = sp18.unk8 * 400.0f;
        M2C_FIELD(temp_r30_3137, f32 *, 0) = sp8.unk0;
        M2C_FIELD(temp_r30_3137, f32 *, 4) = sp8.unk4;
        sp10 = sp8.unk8;
        M2C_FIELD(temp_r30_3137, f32 *, 8) = sp10;
        M2C_FIELD(temp_r30_3137, f32 *, 0x18) = (f32) (this->unk238 * MKRand_Float((int *) &gViewSeed, 0.5f, 1.0f));
        M2C_FIELD(temp_r30_3137, f32 *, 0x10) = MKRand_Float((int *) &gViewSeed, -6.2831855f, 6.2831855f);
        M2C_FIELD(temp_r30_3137, f32 *, 0x14) = (f32) M2C_FIELD(this->unk1DC, f32 *, 0xF4);
    }
}
