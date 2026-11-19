void GameGlobals::EmitSmallRocks(const MKVector3 &arg0, const MKVector3 &arg1, const float &arg2) {
    void *temp_r31_731;
    void *temp_r3_724;
    void *temp_r3_728;

    temp_r3_724 = this->unk2B4;
    temp_r3_728 = M2C_FIELD(M2C_FIELD(temp_r3_724, void **, 0x44), void *(**)(void *), 0x3C)(temp_r3_724);
    if (temp_r3_728 != NULL) {
        temp_r31_731 = M2C_FIELD(temp_r3_728, void **, 0x2C);
        M2C_FIELD(temp_r3_728, f64 *, 0) = (f64) M2C_FIELD(&arg0, f64 *, 0);
        M2C_FIELD(temp_r3_728, f64 *, 8) = (f64) M2C_FIELD(&arg0, f64 *, 8);
        M2C_FIELD(temp_r3_728, f32 *, 0x20) = 0.0f;
        M2C_FIELD(temp_r3_728, f32 *, 0x28) = 0.0f;
        M2C_FIELD(temp_r31_731, f64 *, 0) = (f64) M2C_FIELD(&arg1, f64 *, 0);
        M2C_FIELD(temp_r31_731, f64 *, 8) = (f64) M2C_FIELD(&arg1, f64 *, 8);
        M2C_FIELD(temp_r31_731, f32 *, 0x18) = arg2;
        M2C_FIELD(temp_r31_731, f32 *, 0x10) = MKRand_Float((int *) &gViewSeed, -6.2831855f, 6.2831855f);
        M2C_FIELD(temp_r31_731, f32 *, 0x14) = (f32) M2C_FIELD(this->unk2B4, f32 *, 0xF4);
    }
}
