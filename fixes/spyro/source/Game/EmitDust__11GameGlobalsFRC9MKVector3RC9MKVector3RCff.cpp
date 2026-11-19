void GameGlobals::EmitDust(const MKVector3 &arg0, const MKVector3 &arg1, const float &arg2, float arg3) {
    void *temp_r31_680;
    void *temp_r3_670;
    void *temp_r3_677;

    temp_r3_670 = this->unk7C;
    temp_r3_677 = M2C_FIELD(M2C_FIELD(temp_r3_670, void **, 0x44), void *(**)(void *), 0x3C)(temp_r3_670);
    if (temp_r3_677 != NULL) {
        temp_r31_680 = M2C_FIELD(temp_r3_677, void **, 0x2C);
        M2C_FIELD(temp_r3_677, f64 *, 0) = (f64) M2C_FIELD(&arg0, f64 *, 0);
        M2C_FIELD(temp_r3_677, f64 *, 8) = (f64) M2C_FIELD(&arg0, f64 *, 8);
        M2C_FIELD(temp_r3_677, f32 *, 0x20) = 0.0f;
        M2C_FIELD(temp_r3_677, f32 *, 0x28) = 0.0f;
        M2C_FIELD(temp_r31_680, f64 *, 0) = (f64) M2C_FIELD(&arg1, f64 *, 0);
        M2C_FIELD(temp_r31_680, f64 *, 8) = (f64) M2C_FIELD(&arg1, f64 *, 8);
        M2C_FIELD(temp_r31_680, f32 *, 0x18) = arg2;
        M2C_FIELD(temp_r31_680, f32 *, 0x10) = (f32) (arg3 * MKRand_Float((int *) &gViewSeed, -3.1415927f, 3.1415927f));
        M2C_FIELD(temp_r31_680, f32 *, 0x14) = (f32) M2C_FIELD(this->unk7C, f32 *, 0xF4);
    }
}
