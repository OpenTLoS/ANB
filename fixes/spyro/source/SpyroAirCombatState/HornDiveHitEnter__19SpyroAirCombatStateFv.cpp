void SpyroAirCombatState::HornDiveHitEnter() {
    this->unk10->SetAnim(0x2EU, 0.0f, (Spyro::AnimScriptNode) 0, 0U, 1.0f);
    this->unk10->SetDesiredVelocity(MKVector3::zero, 540000.0f);
    this->unk10->unk38C = 0.0f;
}
