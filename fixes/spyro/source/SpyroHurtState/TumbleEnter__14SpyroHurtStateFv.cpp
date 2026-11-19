void SpyroHurtState::TumbleEnter() {
    MKVector3 sp18;
    MKVector3 sp8;
    Spyro *temp_r3_1377;
    Spyro *temp_r3_1381;

    this->unk10->SetDesiredVelocity(MKVector3::zero, 540000.0f);
    sp8.unk0 = -this->unk50;
    sp8.unk4 = -this->unk54;
    sp8.unk8 = -this->unk58;
    *(f64 *) &sp18.unk0 = *(f64 *) &sp8.unk0;
    *(f64 *) &sp18.unk8 = *(f64 *) &sp8.unk8;
    this->unk10->unk3A8.YawTowards(sp18, 900.0f);
    this->unk10->SetAnim(0x4BU, 0.15f, (Spyro::AnimScriptNode) 0, 0U, 1.0f);
    temp_r3_1377 = this->unk10;
    temp_r3_1377->unk428 &= 0xFFFBFFFF;
    temp_r3_1381 = this->unk10;
    temp_r3_1381->unk428 |= 0x20;
}
