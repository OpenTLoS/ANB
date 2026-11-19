void SpyroCynderStrafeState::NoTargetEnter() {
    s32 sp10;
    s32 spC;
    s32 sp8;
    Spyro *temp_r8_1437;
    s32 temp_r6_1445;
    s32 temp_r7_1441;
    void *temp_r3_1451;

    AnyStateEnter();
    this->unk10->SetMedium((Spyro::Medium) (s32) 1);
    temp_r8_1437 = this->unk10;
    temp_r7_1441 = temp_r8_1437->unk428;
    temp_r6_1445 = temp_r7_1441 & 0xFFFDF7FF;
    temp_r8_1437->unk428 = temp_r6_1445;
    spC = 0;
    sp8 = 0x17;
    sp10 = 3;
    temp_r3_1451 = this->unk10->unkB70;
    M2C_FIELD(*(void ***) ((s8 *) temp_r3_1451 + 0x44), M2C_UNK (**)(void *, s32 *, M2C_UNK, s32, s32, Spyro *), 0x2C)(temp_r3_1451, &sp8, 0, temp_r6_1445, temp_r7_1441, temp_r8_1437);
}
