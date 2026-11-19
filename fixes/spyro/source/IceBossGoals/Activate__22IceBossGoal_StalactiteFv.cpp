void IceBossGoal_Stalactite::Activate() {
    AnimSequence *temp_r4_1740;
    Enemy *temp_r3_1736;
    Enemy *temp_r4_1755;

    this->unk8 = 0;
    ((Character *) this->unkC)->StopMovement(1U);
    if ((u8) this->unkC->SelectAttack(0x10, 0x96) != 0) {
        temp_r3_1736 = this->unkC;
        temp_r4_1740 = temp_r3_1736->unkA20->unk0;
        temp_r3_1736->SetAnim(temp_r4_1740, (AnimTransition *) temp_r4_1740, 0.15f, 0U);
    }
    M2C_FIELD(this->unkC, f32 *, 0xFD4) = 0.0f;
    this->unkC->SetInvulnerableToMeleeAttacks(1U, 1U);
    this->unkC->SetInvulnerableToBreathAttacks(1U, 1U);
    temp_r4_1755 = this->unkC;
    ((ElementalShield *) (M2C_FIELD(temp_r4_1755, ElementalShield **, 0xFF8)))->Trigger((MKVector3 *) ((s8 *) temp_r4_1755 + 0xF80), 10.0f, 0U);
}
