void KDCamera::CameraEffectsMessage(MKMessage *arg0) {
    s32 temp_r3_3101;
    ShakeCameraMessage *temp_r3_3116;
    void *temp_r3_3131;
    void *temp_r3_3141;
    void *temp_r3_3161;
    void *temp_r3_3177;

    temp_r3_3101 = arg0->unk0;
    switch (temp_r3_3101) {
    case 0x417:
        this->unk17C |= 1;
        temp_r3_3116 = checked_cast<ShakeCameraMessage *, MKMessage>(arg0);
        M2C_FIELD(this, f64 *, 0x1C8) = (f64) M2C_FIELD(temp_r3_3116, f64 *, 8);
        M2C_FIELD(this, f64 *, 0x1D0) = (f64) M2C_FIELD(temp_r3_3116, f64 *, 0x10);
        temp_r3_3116 = checked_cast<ShakeCameraMessage *, MKMessage>(arg0);
        this->unk1ED = M2C_FIELD(temp_r3_3116, u8 *, 0x18);
        return;
    case 0x419:
        this->unk17C |= 4;
        temp_r3_3131 = checked_cast<void *, MKMessage>(arg0);
        M2C_FIELD(this, f64 *, 0x198) = (f64) M2C_FIELD(temp_r3_3131, f64 *, 0x18);
        M2C_FIELD(this, f64 *, 0x1A0) = (f64) M2C_FIELD(temp_r3_3131, f64 *, 0x20);
        M2C_FIELD(this, f64 *, 0x1A8) = (f64) M2C_FIELD(this, f64 *, 0x198);
        M2C_FIELD(this, f64 *, 0x1B0) = (f64) M2C_FIELD(this, f64 *, 0x1A0);
        temp_r3_3141 = checked_cast<void *, MKMessage>(arg0);
        this->unk1D8 = M2C_FIELD(temp_r3_3141, f64 *, 8);
        M2C_FIELD(this, f64 *, 0x1E0) = (f64) M2C_FIELD(temp_r3_3141, f64 *, 0x10);
        temp_r3_3141 = checked_cast<void *, MKMessage>(arg0);
        this->unk1E8 = M2C_FIELD(temp_r3_3141, f32 *, 0x28);
        temp_r3_3141 = checked_cast<void *, MKMessage>(arg0);
        this->unk1EC = M2C_FIELD(temp_r3_3141, u8 *, 0x2D);
        temp_r3_3141 = checked_cast<void *, MKMessage>(arg0);
        this->unk1ED = M2C_FIELD(temp_r3_3141, u8 *, 0x2C);
        return;
    case 0x41B:
        temp_r3_3161 = checked_cast<void *, MKMessage>(arg0);
        this->unk1D8 = M2C_FIELD(temp_r3_3161, f64 *, 8);
        M2C_FIELD(this, f64 *, 0x1E0) = (f64) M2C_FIELD(temp_r3_3161, f64 *, 0x10);
        return;
    case 0x41A:
        this->unk17C &= 0xFFFFFFFB;
        return;
    case 0x418:
        this->unk17C |= 2;
        temp_r3_3177 = checked_cast<void *, MKMessage>(arg0);
        M2C_FIELD(this, f64 *, 0x1B8) = (f64) M2C_FIELD(temp_r3_3177, f64 *, 8);
        M2C_FIELD(this, f64 *, 0x1C0) = (f64) M2C_FIELD(temp_r3_3177, f64 *, 0x10);
        return;
    case 0x41C:
        this->unk180 = 1;
        return;
    case 0x41D:
        this->unk180 = 0;
        /* fallthrough */
    default:
        return;
    }
}
