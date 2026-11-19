void SpyroAirCombatState::JuggleUpdate() {
    u32 var_r3_2510;
    void *temp_r3_enemy;

    if (this->unk10->unk460.unk20.Get() != NULL) {
        temp_r3_enemy = this->unk10->unk460.unk20.Get();
        var_r3_2510 = (u32) M2C_FIELD(*(void ***) temp_r3_enemy, M2C_UNK (**)(void *), 0xC)(temp_r3_enemy);
    } else {
        var_r3_2510 = 0U;
    }
    if (((u8) this->unk41 != 0) && (var_r3_2510 != 0U) && (this->unk10->unk460.GetHitTarget() != 0)) {
        EnableProtoSlowMotion();
        this->unk41 = 0;
    }
    UpdateAirStrafe();
    JuggleTransition();
}
