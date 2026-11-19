void SpyroAirCombatState::Exit() {
    volatile s32 spC;
    s32 sp8;
    KDCamera *temp_r3_4315;
    Spyro *temp_r3_4300;

    this->unk10->SetLVEScale(MKVector3::one);
    temp_r3_4300 = this->unk10;
    temp_r3_4300->unk428 &= 0xFFFF7FFF;
    this->unk10->unk460.SetDefaults();
    M2C_FIELD(GameData::gameData, s32 *, 0x150) = 0;
    this->unk14.Exit(this);
    temp_r3_4315 = this->unk10->GetCamera();
    spC = 0;
    sp8 = 0x43A;
    M2C_FIELD(M2C_FIELD(temp_r3_4315, void **, 0x44), M2C_UNK (**)(KDCamera *, s32 *), 0x2C)(temp_r3_4315, &sp8);
    EnableSlowMoCamera(0U);
    EnableSlowMotion(0U);
}
