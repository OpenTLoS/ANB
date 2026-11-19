void SpyroAirCombatState::HornDiveChargeUpEnter() {
    s32 sp8;
    volatile s32 spC;
    KDCamera *temp_r3_1835;

    this->unk10->SetAnim(0x2BU, 0.0f, (Spyro::AnimScriptNode) 0, 0U, 1.0f);
    this->unk10->SetDesiredVelocity(MKVector3::zero, 540000.0f);
    this->unk10->unk38C = 0.0f;
    temp_r3_1835 = this->unk10->GetCamera();
    sp8 = 0x415;
    spC = 0;
    M2C_FIELD(M2C_FIELD(temp_r3_1835, void **, 0x44), M2C_UNK (**)(KDCamera *, s32 *), 0x2C)(temp_r3_1835, &sp8);
}
