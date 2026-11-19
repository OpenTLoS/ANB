void CynderBossGoal_Idle::Activate() {
    Character *temp_r3_7399;
    s32 temp_r0_7412;

    this->unk8 = 0;
    M2C_FIELD(this->unkC, s32 *, 0xAEC) = 0;
    this->unkC->StopMovement(1U);
    temp_r3_7399 = this->unkC;
    temp_r3_7399->unkA0 = 0.0f;
    temp_r3_7399->unkA4 = 0.0f;
    temp_r3_7399->unkA8 = 0.0f;
    ((Enemy *) this->unkC)->SetAnim((AnimSequenceType) 1, this->unk14, 0, 0.15f, 0U, 0U);
    temp_r0_7412 = this->unk14;
    if ((temp_r0_7412 == 4) || (temp_r0_7412 == 3)) {
        ((Enemy *) this->unkC)->SetInvulnerableToBreathAttacks(1U, 1U);
        ((Enemy *) this->unkC)->SetInvulnerableToMeleeAttacks(1U, 1U);
    }
}
