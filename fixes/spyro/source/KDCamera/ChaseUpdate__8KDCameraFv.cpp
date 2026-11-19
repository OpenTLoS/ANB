void KDCamera::ChaseUpdate() {
    MKVector3 sp38;
    MKVector3 sp28;
    f64 sp20;
    f64 sp18;
    f64 sp10;
    f64 sp8;
    KDCameraPoint *temp_r4_2232;
    KDCameraPoint *temp_r4_2239;
    KDCameraPoint *temp_r4_2259;
    f32 temp_f31_2241;
    void *temp_r4_2246;

    sp38 = GetUpdatedTarget();
    temp_r4_2232 = this->unkA4;
    *(MKVector3 *) &temp_r4_2232->unk0 = sp38;
    UpdateLTW();
    temp_r4_2239 = this->unkA4;
    temp_f31_2241 = this->unk124;
    sp8 = temp_r4_2239->unk0;
    sp10 = M2C_FIELD(temp_r4_2239, f64 *, 8);
    temp_r4_2246 = this->unk8;
    sp18 = M2C_FIELD(temp_r4_2246, f64 *, 0x30);
    sp20 = M2C_FIELD(temp_r4_2246, f64 *, 0x38);
    sp28 = GetUpdatedSource(*(MKVector3 *) &sp18, *(MKVector3 *) &sp8, (const MKVector3 *) GetForceDirectionPtr(), temp_f31_2241);
    temp_r4_2259 = this->unkA0;
    *(MKVector3 *) &temp_r4_2259->unk0 = sp28;
    UpdateLTW();
    DeltaUpdate();
}
