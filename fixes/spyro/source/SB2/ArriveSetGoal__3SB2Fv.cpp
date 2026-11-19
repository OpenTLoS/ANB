void SB2::ArriveSetGoal() {
    void *temp_r5_6860;

    temp_r5_6860 = M2C_FIELD(this, void **, 0xC);
    if (temp_r5_6860 != NULL) {
        this->unk18.unk0 = M2C_FIELD(temp_r5_6860, f64 *, 0);
        M2C_FIELD(this, f64 *, 0x20) = (f64) M2C_FIELD(temp_r5_6860, f64 *, 8);
        this->unk18.unk10 = M2C_FIELD(temp_r5_6860, f64 *, 0x10);
        this->unk18.unk18 = M2C_FIELD(temp_r5_6860, f64 *, 0x18);
        this->unk18.unk20 = M2C_FIELD(temp_r5_6860, f64 *, 0x20);
        this->unk18.unk28 = M2C_FIELD(temp_r5_6860, f64 *, 0x28);
        this->unk18.unk30 = M2C_FIELD(temp_r5_6860, f32 *, 0x30);
        this->unk18.unk34 = M2C_FIELD(temp_r5_6860, f32 *, 0x34);
        this->unk18.unk38 = M2C_FIELD(temp_r5_6860, f32 *, 0x38);
        this->unk18.unk3C = M2C_FIELD(temp_r5_6860, f32 *, 0x3C);
        M2C_FIELD(&this->unk18.unk40, s32 *, 0) = M2C_FIELD(temp_r5_6860, s32 *, 0x40);
        this->unk18.unk40.unk4 = M2C_FIELD(temp_r5_6860, Targetable **, 0x44);
        M2C_FIELD(this, u8 *, 0x60) = (u8) M2C_FIELD(temp_r5_6860, u8 *, 0x48);
        M2C_FIELD(this, u8 *, 0x61) = (u8) M2C_FIELD(temp_r5_6860, u8 *, 0x49);
        return;
    }
    this->unk18.SetDefaults();
}
