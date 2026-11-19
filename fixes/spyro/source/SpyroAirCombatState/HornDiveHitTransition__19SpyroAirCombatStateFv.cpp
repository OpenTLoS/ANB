s32 SpyroAirCombatState::HornDiveHitTransition() {
    s32 var_r30_1010;
    u8 var_r31_1011;

    var_r30_1010 = 1;
    var_r31_1011 = 0;
    if ((this->unk10->LavaTransition() != 0) || (this->unk10->SpikyTransition() != 0)) {
        var_r31_1011 = 1;
    }
    if ((var_r31_1011 == 0) && (this->unk10->TryChangeState(this->unk10->GetAnimScript((Spyro::AnimScriptNode) 0)->unk2C & 1, 6U, (SpyroStateMsg) 0x175, 0U) == 0)) {
        var_r30_1010 = 0;
    }
    return var_r30_1010;
}
