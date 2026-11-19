void Cynder::TriggerFuryPowerUp(f32 arg0, HeroHurtReactionType arg1) {
    Corona *temp_r3_490;
    SuckeyPS *temp_r3_470;
    Spyro *temp_r3_spyro;
    void *temp_r3_458;
    void **vt44;
    void (*vfn20)(void *);
    void (*vfn30)(void *);

    this->unkF74 = arg0;
    this->unkF70 = arg0;
    this->unkF1F = 1;
    this->unkF24 = (s32) arg1;
    temp_r3_458 = this->unk8;
    this->unkF60 = M2C_FIELD(temp_r3_458, f32 *, 0x30);
    this->unkF64 = M2C_FIELD(temp_r3_458, f32 *, 0x34);
    this->unkF68 = M2C_FIELD(temp_r3_458, f32 *, 0x38);
    this->unkF6C = 1.0f;
    KDSound_Play3d(GS_CynderFuryBuildUp, (const MKVector3 *) (((u8 *) this->unk8) + 0x30), 0U, -1, 0.0f, 0U);

    temp_r3_470 = this->unkF28;
    vt44 = M2C_FIELD(temp_r3_470, void ***, 0x44);
    vfn20 = M2C_FIELD(vt44, void (**)(void *), 0x20);
    vfn20(temp_r3_470);
    temp_r3_470 = this->unkF28;
    vt44 = M2C_FIELD(temp_r3_470, void ***, 0x44);
    vfn30 = M2C_FIELD(vt44, void (**)(void *), 0x30);
    vfn30(temp_r3_470);

    if ((s32) this->unkF24 == 8) {
        temp_r3_spyro = ((GameGlobals *) &gb)->GetSpyro();
        temp_r3_spyro->UseCynderStrafeState(1U, 0U);
    }
    temp_r3_490 = this->unkF2C;
    if (temp_r3_490 != NULL) {
        temp_r3_490->unk31 |= 0x40;
        this->unkF2C->unk24 = 1.0f;
        this->unkF2C->unk0 = M2C_FIELD(this, f64 *, 0xF60);
        this->unkF2C->unk8 = M2C_FIELD(this, f64 *, 0xF68);
        temp_r3_490 = this->unkF2C;
        temp_r3_490->unk31 |= 0x10;
    }
}
