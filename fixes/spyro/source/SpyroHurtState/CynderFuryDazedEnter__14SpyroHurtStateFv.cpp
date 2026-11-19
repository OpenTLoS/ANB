void SpyroHurtState::CynderFuryDazedEnter() {
    Spyro *temp_r4_156;

    this->unk10->SetDesiredVelocity(MKVector3::zero, 540000.0f);
    this->unk10->SetAnim(0x50U, 0.15f, (Spyro::AnimScriptNode) 0, 0U, 1.0f);
    temp_r4_156 = this->unk10;
    temp_r4_156->unk428 |= 0x20;
    this->unk94 = 0;
}
