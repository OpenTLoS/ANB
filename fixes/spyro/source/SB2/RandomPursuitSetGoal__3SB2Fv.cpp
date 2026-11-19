void SB2::RandomPursuitSetGoal() {
    f64 sp20;
    f64 sp18;
    MKVector3 sp8;
    AITargetData *temp_r4_6349;

    sp8 = ((AITargetData *) (M2C_FIELD(this, AITargetData **, 0xC)))->GetPos();
    *(MKVector3 *) &sp18 = sp8;
    if (PursuitPredictPos((MKVector3 *) &sp18) != 0) {
        this->unk18.Set(*((MKVector3 *) &sp18), 0U);
        return;
    }
    temp_r4_6349 = M2C_FIELD(this, AITargetData **, 0xC);
    this->unk18.unk0 = temp_r4_6349->unk0;
    M2C_FIELD(this, f64 *, 0x20) = (f64) M2C_FIELD(temp_r4_6349, f64 *, 8);
    this->unk18.unk10 = temp_r4_6349->unk10;
    this->unk18.unk18 = temp_r4_6349->unk18;
    this->unk18.unk20 = temp_r4_6349->unk20;
    this->unk18.unk28 = temp_r4_6349->unk28;
    this->unk18.unk30 = temp_r4_6349->unk30;
    this->unk18.unk34 = temp_r4_6349->unk34;
    this->unk18.unk38 = temp_r4_6349->unk38;
    this->unk18.unk3C = temp_r4_6349->unk3C;
    M2C_FIELD(&this->unk18.unk40, s32 *, 0) = M2C_FIELD(&temp_r4_6349->unk40, s32 *, 0);
    this->unk18.unk40.unk4 = temp_r4_6349->unk40.unk4;
    M2C_FIELD(this, u8 *, 0x60) = (u8) M2C_FIELD(temp_r4_6349, u8 *, 0x48);
    M2C_FIELD(this, u8 *, 0x61) = (u8) M2C_FIELD(temp_r4_6349, u8 *, 0x49);
}
