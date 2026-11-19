u8 EarthBossGoal_Think::Update() {
    Enemy *temp_r3_3535;
    Enemy *temp_r3_3553;
    Enemy *temp_r4_3521;
    Enemy *temp_r4_3528;
    u8 temp_r4_3550;

    if ((u8) this->unkC->WasHit() != 0) {
        this->unk8 = 1;
    }
    temp_r4_3521 = this->unkC;
    if ((u8) M2C_FIELD(temp_r4_3521, u8 *, 0xCDC) != 0) {
        M2C_FIELD(temp_r4_3521, u8 *, 0xCDC) = 0U;
        temp_r4_3528 = this->unkC;
        temp_r4_3528->unk9D8 = 0;
        temp_r4_3528->unk9D4 = 0;
        RemoveAllSubgoals();
        this->unk8 = 1;
    }
    temp_r3_3535 = this->unkC;
    if ((u8) temp_r3_3535->IsDead() == 0) {
        this->unkC->SelectTarget();
    }
    ActivateIfInactive();
    this->unk8 = UpdateSubgoals();
    temp_r4_3550 = this->unk8;
    if (temp_r4_3550 == 2) {
        temp_r3_3553 = this->unkC;
        if (!(((u8) temp_r3_3553->unkB09 >> 7U) & 1)) {
            M2C_FIELD(*(void ***) ((s8 *) temp_r3_3553 + 0x44), M2C_UNK (**)(Enemy *), 0x34)(temp_r3_3553);
            return this->unk8;
        }
    }
    if (temp_r4_3550 != 0) {
        Activate();
    }
    return this->unk8;
}
