void SpyroAirCombatState::KnockdownEnter() {
    this->unk2C = 2;
    this->unk10->unk460.SetHitType(0xA);
    if ((u8) this->unk38 != 0) {
        this->unk10->unk460.SetCombatArc(9);
    } else {
        this->unk10->unk460.SetCombatArc(0xC);
    }
    this->unk10->unk460.SetHitTarget(0U);
    this->unk10->unk38C = 0.0f;
    this->unk10->SetLVEScale(MKVector3::one);
    this->unk10->SetAnim(0x26U, 0.0f, (Spyro::AnimScriptNode) 0, 0U, 1.0f);
    if (((u8) this->unk36 != 0) && ((u8) this->unk38 != 0)) {
        this->unk40 = CanEnableProtoSlowMotion();
        if ((u8) this->unk40 != 0) {
            this->unk36 = 0;
        }
    }
    EnableSlowMotion(1U);
    TryEnableKillingBlowSlowMotion();
    this->unk41 = 1;
    this->unk10->unk460.SetTailSweepEnabled(0U);
    this->unk10->unk460.SetTailStrikeEnabled(0U);
    this->unk10->unk460.SetHornDiveEnabled(0U);
    this->unk10->ClearMeleeButtonState();
}
