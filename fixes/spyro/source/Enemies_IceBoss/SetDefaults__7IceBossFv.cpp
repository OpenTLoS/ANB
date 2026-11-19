void IceBoss::SetDefaults() {
    IceBossDescriptor *temp_r3_desc;

    Enemy::SetDefaults();
    this->unkB14 = 0;
    this->unkB18 = 0;
    this->unkB20 = 0;
    this->unkFB8 = 0;
    this->unkFBC = 0;
    this->unkFB9 = 0;
    this->unkFBA = 0;
    this->unkFBB = 0;
    this->unkFAC = 0.0f;
    this->unkFA8 = 0.65f;
    if (IsIceKing() == 0) {
        this->unkFA8 = 1.0f;
    }
    this->unkFB0 = this->unkFA8;
    this->unkFB4 = this->unkFA8;
    this->unkFC0 = 0.0f;
    this->unkFC4 = 0.0f;
    this->unkFC8 = 0.0f;
    this->unkFCC = 0.0f;
    temp_r3_desc = checked_cast<IceBossDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    this->unkFD4 = M2C_FIELD(&gb, f32 *, 0x30C) + M2C_FIELD(temp_r3_desc, f32 *, 0x2BC);
    temp_r3_desc = checked_cast<IceBossDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    this->unkFD8 = M2C_FIELD(&gb, f32 *, 0x30C) + M2C_FIELD(temp_r3_desc, f32 *, 0x2C0);
    temp_r3_desc = checked_cast<IceBossDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    this->unkFD0 = M2C_FIELD(&gb, f32 *, 0x30C) + M2C_FIELD(temp_r3_desc, f32 *, 0x2C4);
    UpdateBodyParts();
    ResetWeapons();
}
