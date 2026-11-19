void SpyroHurtState::FlinchEnter() {
    MKVector3 sp48;
    MKVector3 sp38;
    MKVector3 sp28;
    MKVector3 sp18;
    f32 sp20;
    f32 sp10;
    f32 spC;
    f32 sp8;
    void **temp_r4_1770;

    this->unk10->SetAnim(0x4AU, 0.0f, (Spyro::AnimScriptNode) 0, 0U, 1.0f);
    temp_r4_1770 = this->unk38;
    if ((temp_r4_1770 != NULL) && (M2C_FIELD(*temp_r4_1770, s32 *, 0xC) & 8)) {
        sp38 = ((MKProp *) temp_r4_1770)->GetPos();
        sp48 = ((MKProp *) this->unk10)->GetPos();
        sp18.unk0 = sp48.unk0 - sp38.unk0;
        sp18.unk4 = sp48.unk4 - sp38.unk4;
        *(f64 *) &M2C_FIELD(this, f64 *, 0x50) = *(f64 *) &sp18.unk0;
        sp20 = sp48.unk8 - sp38.unk8;
        *(f64 *) &M2C_FIELD(this, f64 *, 0x58) = *(f64 *) &sp20;
        sp8 = -this->unk50;
        spC = -this->unk54;
        sp10 = -this->unk58;
        *(f64 *) &sp28.unk0 = *(f64 *) &sp8;
        *(f64 *) &sp28.unk8 = *(f64 *) &sp10;
        this->unk10->unk3A8.YawTowards(sp28, 900.0f);
    }
}
