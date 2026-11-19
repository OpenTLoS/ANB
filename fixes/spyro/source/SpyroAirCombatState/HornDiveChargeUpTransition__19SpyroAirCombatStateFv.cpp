u8 SpyroAirCombatState::HornDiveChargeUpTransition() {
    s8 var_r3_1738;

    var_r3_1738 = this->unk10->LavaTransition();
    if ((u8) var_r3_1738 == 0) {
        var_r3_1738 = this->unk10->SpikyTransition();
    }
    if ((u8) var_r3_1738 == 0) {
        if ((this->unk10->GetAnimScript((Spyro::AnimScriptNode) 0)->unk2C & 1) && ((s32) M2C_FIELD(&this->unk14, s32 *, 0) != 6)) {
            this->unk14.SetState(this, 6, 0U);
            return 1U;
        }
        var_r3_1738 = 0;
        return (u8) var_r3_1738;
    }
    return (u8) var_r3_1738;
}
