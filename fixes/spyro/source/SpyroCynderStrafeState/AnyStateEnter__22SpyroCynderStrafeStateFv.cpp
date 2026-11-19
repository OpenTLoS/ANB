void SpyroCynderStrafeState::AnyStateEnter() {
    s32 spC;
    s32 sp8;
    KDCamera *temp_r3_362;

    this->unk10->OnStateChange();
    temp_r3_362 = this->unk10->GetCamera();
    spC = 0;
    sp8 = 0x42B;
    M2C_FIELD(*(void ***) ((s8 *) temp_r3_362 + 0x44), M2C_UNK (**)(KDCamera *, s32 *), 0x2C)(temp_r3_362, &sp8);
    this->unk10->unk25C = 1;
}
