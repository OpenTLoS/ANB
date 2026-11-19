void CynderBossGoal_Stage2Fury::Terminate() {
    s32 sp8[2];
    EventCamera *temp_r3_1494;

    this->unk8 = 1;
    if (EventCamera_GetCurrent() != NULL) {
        temp_r3_1494 = EventCamera_GetCurrent();
        sp8[1] = 0;
        sp8[0] = 0xB4;
        M2C_FIELD(M2C_FIELD(temp_r3_1494, void **, 0x44), M2C_UNK (**)(void *, s32 *), 0x2C)(temp_r3_1494, sp8);
    }
}
