s32 GameCamera2::IsUnderwater() {
    f64 sp8[2];
    f64 temp_f1;
    f64 temp_f0;
    void *temp_r6;

    temp_r6 = this->unk8;
    temp_f1 = M2C_FIELD(temp_r6, f64 *, 0x30);
    temp_f0 = M2C_FIELD(temp_r6, f64 *, 0x38);
    sp8[0] = temp_f1;
    sp8[1] = temp_f0;
    return ((KDWaterVolume *) sp8)->IsWithin(*(const MKVector3 *) NULL, NULL, (int *) temp_r6);
}
