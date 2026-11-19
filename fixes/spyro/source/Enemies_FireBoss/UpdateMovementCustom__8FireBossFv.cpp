void FireBoss::UpdateMovementCustom() {
    FireBossDriver *temp_r3_3662;
    FireBossDriver *temp_r3_3672;
    FireBossDriver *temp_r3_3677;
    FireBossDriver *temp_r5_3646;
    f64 temp_f1_3673;
    f64 temp_f2_3656;
    f64 temp_f3_3655;

    UpdateRotation();
    UpdateModel();
    temp_r5_3646 = this->unkF64;
    M2C_FIELD(temp_r5_3646, f64 *, 0xE0) = (f64) M2C_FIELD(this, f64 *, 0xC0);
    M2C_FIELD(temp_r5_3646, f64 *, 0xE8) = (f64) M2C_FIELD(this, f64 *, 0xC8);
    temp_f3_3655 = M2C_FIELD(temp_r5_3646, f64 *, 0xE0);
    temp_f2_3656 = M2C_FIELD(temp_r5_3646, f64 *, 0xE8);
    M2C_FIELD(temp_r5_3646, f64 *, 0xC0) = temp_f3_3655;
    M2C_FIELD(temp_r5_3646, f64 *, 0xC8) = temp_f2_3656;
    temp_r5_3646->unk6B5 |= 0x40;
    temp_r3_3662 = this->unkF64;
    M2C_FIELD(temp_r3_3662, f64 *, 0xF0) = (f64) M2C_FIELD(&MKVector3::up, f64 *, 0);
    M2C_FIELD(temp_r3_3662, f64 *, 0xF8) = (f64) M2C_FIELD(&MKVector3::up, f64 *, 8);
    M2C_FIELD(temp_r3_3662, f64 *, 0xD0) = (f64) M2C_FIELD(temp_r3_3662, f64 *, 0xF0);
    M2C_FIELD(temp_r3_3662, f64 *, 0xD8) = (f64) M2C_FIELD(temp_r3_3662, f64 *, 0xF8);
    temp_r3_3662->unk6B5 |= 0x40;
    temp_r3_3672 = this->unkF64;
    temp_f1_3673 = M2C_FIELD(this, f64 *, 0x588);
    M2C_FIELD(temp_r3_3672, f64 *, 0x588) = temp_f1_3673;
    M2C_FIELD(temp_r3_3672, f64 *, 0x590) = (f64) M2C_FIELD(this, f64 *, 0x590);
    temp_r3_3677 = this->unkF64;
    temp_r3_3677->UpdateModel();
}
