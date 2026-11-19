void IceBossGoal_SummonWeapon::Terminate() {
    Enemy *temp_r7_4542;

    temp_r7_4542 = this->unkC;
    *((u8 *) temp_r7_4542 + ((M2C_FIELD(temp_r7_4542, s32 *, 0xB18) * 0x28) + 0xE55)) = 0;
    this->unkC->SetInvulnerableToMeleeAttacks(0U, 1U);
    this->unkC->SetInvulnerableToBreathAttacks(0U, 1U);
    this->unk8 = 1;
}
