void SB2::ArriveSetGoal() {
    void *temp_r5_6860;
    f64 temp_f1_a;
    f64 temp_f0_b;
    f64 temp_f1_c;
    f64 temp_f0_d;
    f64 temp_f1_e;
    f64 temp_f0_f;

    temp_r5_6860 = M2C_FIELD(this, void **, 0xC);
    if (temp_r5_6860 != NULL) {
        temp_f1_a = M2C_FIELD(temp_r5_6860, f64 *, 0);
        temp_f0_b = M2C_FIELD(temp_r5_6860, f64 *, 8);
        this->unk18.unk0 = temp_f1_a;
        M2C_FIELD(this, f64 *, 0x20) = temp_f0_b;
        temp_f1_c = M2C_FIELD(temp_r5_6860, f64 *, 0x10);
        temp_f0_d = M2C_FIELD(temp_r5_6860, f64 *, 0x18);
        this->unk18.unk10 = temp_f1_c;
        this->unk18.unk18 = temp_f0_d;
        temp_f1_e = M2C_FIELD(temp_r5_6860, f64 *, 0x20);
        temp_f0_f = M2C_FIELD(temp_r5_6860, f64 *, 0x28);
        this->unk18.unk20 = temp_f1_e;
        this->unk18.unk28 = temp_f0_f;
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
