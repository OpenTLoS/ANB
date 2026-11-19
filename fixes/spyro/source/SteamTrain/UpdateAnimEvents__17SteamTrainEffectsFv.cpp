void SteamTrainEffects::UpdateAnimEvents() {
    f64 sp50;
    f64 sp48;
    f64 sp40;
    f64 sp38;
    MKVector3 sp28;
    MKVector3 sp8;
    f32 sp20;
    f32 sp1C;
    f32 sp18;
    f32 sp10;
    f32 temp_f29_2826;
    f32 temp_f30_2821;
    s32 var_r30_2791;
    void *temp_r29_2802;
    void *temp_r3_2793;
    void *temp_r3_2797;

    if (this->unk8->CheckEvent(0) != 0) {
        var_r30_2791 = 0;
        do {
            temp_r3_2793 = this->unk1E4;
            temp_r3_2797 = M2C_FIELD(M2C_FIELD(temp_r3_2793, void **, 0x44), void *(**)(void *), 0x3C)(temp_r3_2793);
            if (temp_r3_2797 != NULL) {
                temp_r29_2802 = M2C_FIELD(temp_r3_2797, void **, 0x2C);
                sp18 = 0.0f;
                sp1C = 0.0f;
                sp20 = 0.0f;
                M2C_FIELD(temp_r3_2797, f64 *, 0) = (f64) sp18;
                M2C_FIELD(temp_r3_2797, f64 *, 8) = (f64) sp20;
                sp48 = (f64) sp18;
                sp50 = (f64) sp20;
                M2C_FIELD(temp_r3_2797, f32 *, 0x20) = 0.0f;
                M2C_FIELD(temp_r3_2797, f32 *, 0x24) = MKRand_Float((int *) &gViewSeed, -6.2831855f, 6.2831855f);
                temp_f30_2821 = MKRand_Float((int *) &gViewSeed, -1.0f, 1.0f);
                temp_f29_2826 = MKRand_Float((int *) &gViewSeed, 0.75f, 1.0f);
                sp28 = MKVector(MKRand_Float((int *) &gViewSeed, -1.0f, 1.0f), temp_f29_2826, temp_f30_2821);
                sp8.unk0 = sp28.unk0 * 800.0f;
                sp8.unk4 = sp28.unk4 * 800.0f;
                sp10 = sp28.unk8 * 800.0f;
                sp8.unk8 = sp10;
                M2C_FIELD(temp_r29_2802, f64 *, 0) = *(f64 *) &sp8;
                sp38 = *(f64 *) &sp8;
                sp40 = (f64) sp10;
                M2C_FIELD(temp_r29_2802, f64 *, 8) = (f64) sp10;
                M2C_FIELD(temp_r29_2802, f32 *, 0x18) = MKRand_Float((int *) &gViewSeed, 0.5f, 1.0f);
                M2C_FIELD(temp_r29_2802, f32 *, 0x10) = MKRand_Float((int *) &gViewSeed, -6.2831855f, 6.2831855f);
                M2C_FIELD(temp_r29_2802, f32 *, 0x14) = (f32) M2C_FIELD(this->unk1E4, f32 *, 0xF4);
            }
            var_r30_2791 += 1;
        } while (var_r30_2791 < 5);
    }
}
