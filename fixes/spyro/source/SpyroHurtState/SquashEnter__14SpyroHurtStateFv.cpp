void SpyroHurtState::SquashEnter() {
    Spyro *temp_r4_1210;
    Spyro *temp_r5_1206;

    this->unk10->SetDesiredVelocity(MKVector3::zero, 540000.0f);
    this->unk10->SetAnim(0x4EU, 0.15f, (Spyro::AnimScriptNode) 0, 0U, 1.0f);
    this->unk8C = 0.0f;
    temp_r5_1206 = this->unk10;
    temp_r5_1206->unk428 &= 0xFFFBF7FF;
    temp_r4_1210 = this->unk10;
    temp_r4_1210->unk428 |= 0x20;
    this->unk10->unk178.unk38 = 0;
}
