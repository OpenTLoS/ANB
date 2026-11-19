void SpyroAirCombatState::HornDiveChargeUpExit() {
    volatile s32 spC;
    s32 sp8;
    KDCamera *temp_r3_1795;

    this->unk10->unk38C = 1900.0f;
    temp_r3_1795 = this->unk10->GetCamera();
    spC = 0;
    sp8 = 0x414;
    M2C_FIELD(M2C_FIELD(temp_r3_1795, void **, 0x44), M2C_UNK (**)(KDCamera *, s32 *), 0x2C)(temp_r3_1795, &sp8);
}
