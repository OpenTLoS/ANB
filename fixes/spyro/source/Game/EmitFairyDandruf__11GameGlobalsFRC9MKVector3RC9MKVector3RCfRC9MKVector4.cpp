void GameGlobals::EmitFairyDandruf(const MKVector3 &arg0, const MKVector3 &arg1, const float &arg2, const MKVector4 &arg3) {
    void *temp_r3_575;
    void *temp_r3_579;
    void *temp_r4_582;

    temp_r3_575 = this->unk8C;
    temp_r3_579 = M2C_FIELD(M2C_FIELD(temp_r3_575, void **, 0x44), void *(**)(void *), 0x3C)(temp_r3_575);
    if (temp_r3_579 != NULL) {
        temp_r4_582 = M2C_FIELD(temp_r3_579, void **, 0x2C);
        M2C_FIELD(temp_r3_579, f64 *, 0) = (f64) M2C_FIELD(&arg0, f64 *, 0);
        M2C_FIELD(temp_r3_579, f64 *, 8) = (f64) M2C_FIELD(&arg0, f64 *, 8);
        M2C_FIELD(temp_r3_579, f32 *, 0x20) = 0.0f;
        M2C_FIELD(temp_r3_579, f64 *, 0x10) = (f64) M2C_FIELD(&arg3, f64 *, 0);
        M2C_FIELD(temp_r3_579, f64 *, 0x18) = (f64) M2C_FIELD(&arg3, f64 *, 8);
        M2C_FIELD(temp_r4_582, f64 *, 0) = (f64) M2C_FIELD(&arg1, f64 *, 0);
        M2C_FIELD(temp_r4_582, f64 *, 8) = (f64) M2C_FIELD(&arg1, f64 *, 8);
        M2C_FIELD(temp_r4_582, f32 *, 0x18) = arg2;
        M2C_FIELD(temp_r4_582, f32 *, 0x10) = 0.0f;
        M2C_FIELD(temp_r4_582, f32 *, 0x14) = (f32) M2C_FIELD(this->unk78, f32 *, 0xF4);
    }
}
