void SpyroHurtState::FlinchTransition() {
    u32 var_r31_1714;
    MKAnimScript *temp_r4;

    if (TransitionToIdle() != 0) {
        var_r31_1714 = 4;
    } else {
        var_r31_1714 = 6;
    }
    temp_r4 = this->unk10->GetAnimScript((Spyro::AnimScriptNode) 0);
    this->unk10->TryChangeState(temp_r4->unk2C & 1, var_r31_1714, NULL, 0U);
}
