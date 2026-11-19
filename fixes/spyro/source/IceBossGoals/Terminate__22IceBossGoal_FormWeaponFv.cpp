void IceBossGoal_FormWeapon::Terminate() {
    Enemy *temp_r7_4729;
    Enemy *temp_r7_4738;

    temp_r7_4729 = this->unkC;
    *((u8 *) temp_r7_4729 + ((M2C_FIELD(temp_r7_4729, s32 *, 0xB18) * 0x28) + 0xE55)) = 0;
    M2C_FIELD(this->unkC, s8 *, 0xB20) = 0;
    M2C_FIELD(this->unkC, s8 *, 0xFB9) = 0;
    temp_r7_4738 = this->unkC;
    *((u8 *) temp_r7_4738 + ((M2C_FIELD(temp_r7_4738, s32 *, 0xB18) * 0x28) + 0xE54)) = 0;
    this->unkC->SetInvulnerableToMeleeAttacks(0U, 1U);
    this->unkC->SetInvulnerableToBreathAttacks(0U, 1U);
    this->unk8 = 1;
}
