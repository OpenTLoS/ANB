void EnemyGoal_HitKnockdownSlide::Terminate() {
    Character *temp_r3_2525;
    Character *temp_r3_2529;
    Character *temp_r3_2573;
    Character *temp_r3_2579;
    Character *temp_r4_2535;
    Character *temp_r4_2564;
    Character *temp_r4_2584;

    temp_r3_2525 = this->unkC;
    temp_r3_2525->unk6B5 &= ~2;
    temp_r3_2529 = this->unkC;
    temp_r3_2529->unk6B5 &= ~1;
    this->unkC->StopMovement(1U);
    temp_r4_2535 = this->unkC;
    goto loop_cond;
loop_body:
    M2C_FIELD(temp_r4_2535, s8 **, 0xa1c) += 4;
loop_cond:
    if (*(u32 *) M2C_FIELD(temp_r4_2535, s8 **, 0xa1c) != 0U) {
        goto loop_body;
    }
    ((Enemy *) this->unkC)->SetInvulnerableToMeleeAttacks(0U, 1U);
    ((Enemy *) this->unkC)->SetInvulnerableToBreathAttacks(0U, 1U);
    ((Enemy *) this->unkC)->EnableBlurFX(0U);
    this->unk38 &= ~0x80;
    this->unk38 &= ~0x40;
    temp_r4_2564 = this->unkC;
    if ((s32) M2C_FIELD(temp_r4_2564, s32 *, 0xa58) == (s32) this->unk10) {
        M2C_FIELD(temp_r4_2564, s32 *, 0xa58) = 0;
    }
    KDSound_Stop((int *) &this->unk10);
    temp_r3_2573 = this->unkC;
    if (M2C_FIELD(temp_r3_2573, f32 *, 0xac8) > 0.0f) {
        ((Enemy *) temp_r3_2573)->ThawIfFrozen();
        temp_r3_2579 = this->unkC;
        ((Enemy *) temp_r3_2579)->SetupEnemyRegion(temp_r3_2579->unk588, 1000.0f);
    }
    temp_r4_2584 = this->unkC;
    if (M2C_FIELD(temp_r4_2584, f32 *, 0xac8) <= 0.0f) {
        M2C_FIELD(temp_r4_2584, u8 *, 0xb08) |= 8;
    }
    this->unk8 = 1;
}
