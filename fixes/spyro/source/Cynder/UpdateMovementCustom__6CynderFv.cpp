void Cynder::UpdateMovementCustom() {
    Matrix sp40;
    f32 sp10[4];
    f64 temp_f3_4129;
    f64 temp_f2_4130;
    void **vt44;
    void (*vfn68)(void *);

    temp_f3_4129 = M2C_FIELD(this, f64 *, 0x598);
    temp_f2_4130 = M2C_FIELD(this, f64 *, 0x5A0);
    this->unk588.unk0 += M2C_FIELD(this, f32 *, 0x598);
    this->unk588.unk4 += M2C_FIELD(this, f32 *, 0x59C);
    this->unk588.unk8 += M2C_FIELD(this, f32 *, 0x5A0);
    this->unk100 = temp_f3_4129;
    this->unk108 = temp_f2_4130;

    sp40 = Matrix::identity;
    if ((u8) this->unkD02 != 0) {
        UpdateFlyingRotation(&sp40);
        sp10[0] = -sp40.unk20;
        sp10[1] = -sp40.unk24;
        sp10[2] = -sp40.unk28;
        M2C_FIELD(this, f64 *, 0xE0) = M2C_FIELD(sp10, f64 *, 0);
        M2C_FIELD(this, f64 *, 0xE8) = M2C_FIELD(sp10, f64 *, 8);
        M2C_FIELD(this, f64 *, 0xC0) = M2C_FIELD(this, f64 *, 0xE0);
        M2C_FIELD(this, f64 *, 0xC8) = M2C_FIELD(this, f64 *, 0xE8);
        this->unk6B5 &= ~0x40;
        M2C_FIELD(this, f64 *, 0xF0) = M2C_FIELD(&sp40, f64 *, 0x10);
        M2C_FIELD(this, f64 *, 0xF8) = M2C_FIELD(&sp40, f64 *, 0x18);
        M2C_FIELD(this, f64 *, 0xD0) = M2C_FIELD(this, f64 *, 0xF0);
        M2C_FIELD(this, f64 *, 0xD8) = M2C_FIELD(this, f64 *, 0xF8);
        this->unk6B5 &= ~0x40;
        sp40.unk30 = this->unk588.unk0;
        sp40.unk34 = this->unk588.unk4;
        sp40.unk38 = this->unk588.unk8;
        sp40.unk3C = 1.0f;
        MKModel_SetWorldMatrix(this->unk4, sp40);
        return;
    }
    Character::UpdateRotation();
    vt44 = M2C_FIELD(this, void ***, 0x44);
    vfn68 = M2C_FIELD(vt44, void (**)(void *), 0x68);
    vfn68(this);
}
