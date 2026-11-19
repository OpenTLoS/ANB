void SpyroHurtState::StrafeFlinchEnter() {
    s32 sp8[2];
    KDCamera *temp_r3_1687;
    Spyro *temp_r3_1682;

    this->unk10->SetAnim(0x12U, 0.0f, (Spyro::AnimScriptNode) 0, 0U, 1.0f);
    this->unk10->SetDesiredVelocity(MKVector3::zero, 540000.0f);
    temp_r3_1682 = this->unk10;
    temp_r3_1682->unk428 |= 0x20;
    temp_r3_1687 = this->unk10->GetCamera();
    sp8[1] = 0;
    sp8[0] = 0x43D;
    M2C_FIELD(M2C_FIELD(temp_r3_1687, void **, 0x44), void (**)(KDCamera *, s32 *), 0x2C)(temp_r3_1687, sp8);
}
