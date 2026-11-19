void CynderBossGoal_Leap::Activate() {
    MKVector3 sp8;
    Character *temp_r3_7677;
    Character *temp_r3_7701;
    s32 var_r5_7665;
    u8 var_r31_7678;

    this->unk8 = 0;
    this->unkC->StopMovement(1U);
    this->unkC->SetMovementType((CharacterMoveType) 0);
    ((Enemy *) this->unkC)->SetInvulnerableToMeleeAttacks(1U, 1U);
    ((Enemy *) this->unkC)->SetInvulnerableToBreathAttacks(1U, 1U);
    this->unk20 &= ~0x80;
    var_r5_7665 = 0x1B;
    if (((u8) this->unk20 >> 6U) & 1) {
        var_r5_7665 = 0x1C;
    }
    ((Enemy *) this->unkC)->SetAnim((AnimSequenceType) 9, var_r5_7665, 0, 0.15f, 4U, 0U);
    temp_r3_7677 = this->unkC;
    var_r31_7678 = 0;
    if (((u8) M2C_FIELD(temp_r3_7677, u8 *, 0x8B8) == 2) || (((TargetContext *) ((u8 *) temp_r3_7677 + 0x8B0))->Get() != NULL)) {
        var_r31_7678 = 1;
    }
    if (var_r31_7678 != 0) {
        sp8 = ((AITargetData *) ((u8 *) this->unkC + 0x870))->GetDir();
        M2C_FIELD(this, MKVector3 *, 0x10) = sp8;
        return;
    }
    temp_r3_7701 = this->unkC;
    M2C_FIELD(this, f64 *, 0x10) = (f64) M2C_FIELD(temp_r3_7701, f64 *, 0xC0);
    M2C_FIELD(this, f64 *, 0x18) = (f64) M2C_FIELD(temp_r3_7701, f64 *, 0xC8);
}
