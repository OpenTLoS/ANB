void SpyroAirCombatState::LaunchExit() {
    volatile s32 spC;
    s32 sp8;
    void *temp_r3_enemy;
    void *temp_r3_2765;

    this->unk10->unk38C = 1900.0f;
    if (this->unk10->unk460.unk20.Get() != NULL) {
        temp_r3_enemy = this->unk10->unk460.unk20.Get();
        temp_r3_2765 = (void *) M2C_FIELD(*(void ***) temp_r3_enemy, M2C_UNK (**)(void *), 8)(temp_r3_enemy);
        spC = 0;
        sp8 = 0x76;
        M2C_FIELD(M2C_FIELD(temp_r3_2765, void **, 0x44), M2C_UNK (**)(void *, s32 *), 0x2C)(temp_r3_2765, &sp8);
    }
}
