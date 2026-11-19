void GameGlobals::EmitSnowCrud(const MKVector3 &arg0, const MKVector3 &arg1, const float &arg2) {
    void *temp_r31_629;
    void *temp_r3_622;
    void *temp_r3_626;

    temp_r3_622 = this->unk2A0;
    temp_r3_626 = M2C_FIELD(M2C_FIELD(temp_r3_622, void **, 0x44), void *(**)(void *), 0x3C)(temp_r3_622);
    if (temp_r3_626 != NULL) {
        temp_r31_629 = M2C_FIELD(temp_r3_626, void **, 0x2C);
        M2C_FIELD(temp_r3_626, f64 *, 0) = (f64) M2C_FIELD(&arg0, f64 *, 0);
        M2C_FIELD(temp_r3_626, f64 *, 8) = (f64) M2C_FIELD(&arg0, f64 *, 8);
        M2C_FIELD(temp_r3_626, f32 *, 0x20) = 0.0f;
        M2C_FIELD(temp_r3_626, f32 *, 0x28) = 0.0f;
        M2C_FIELD(temp_r31_629, f64 *, 0) = (f64) M2C_FIELD(&arg1, f64 *, 0);
        M2C_FIELD(temp_r31_629, f64 *, 8) = (f64) M2C_FIELD(&arg1, f64 *, 8);
        M2C_FIELD(temp_r31_629, f32 *, 0x18) = arg2;
        M2C_FIELD(temp_r31_629, f32 *, 0x10) = MKRand_Float((int *) &gViewSeed, -3.1415927f, 3.1415927f);
        M2C_FIELD(temp_r31_629, f32 *, 0x14) = (f32) M2C_FIELD(this->unk78, f32 *, 0xF4);
    }
}
