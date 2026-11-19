void EnemyGoal_HitKnockdownSlide::Terminate() {
    Character *temp_r3_2525;
    Character *temp_r3_2529;
    Character *temp_r3_2573;
    Character *temp_r3_2579;
    Character *temp_r4_2535;
    Character *temp_r4_2564;
    Character *temp_r4_2584;
    struct Bits0x6b5 {
        u8 b0 : 2;
        u8 flag : 1;
        u8 b1 : 3;
        u8 f1 : 1;
        u8 f0 : 1;
    };
    struct Bits0x38 {
        u8 f7 : 1;
        u8 f6 : 1;
        u8 rest : 6;
    };
    struct Bits0xb08 {
        u8 b0 : 4;
        u8 flag : 1;
        u8 b1 : 3;
    };

    temp_r3_2525 = this->unkC;
    ((Bits0x6b5 *) ((u8 *) temp_r3_2525 + 0x6b5))->f1 = 0;
    temp_r3_2529 = this->unkC;
    ((Bits0x6b5 *) ((u8 *) temp_r3_2529 + 0x6b5))->f0 = 0;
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
    ((Bits0x38 *) &this->unk38)->f7 = 0;
    ((Bits0x38 *) &this->unk38)->f6 = 0;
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
        ((Bits0xb08 *) ((u8 *) temp_r4_2584 + 0xb08))->flag = 1;
    }
    this->unk8 = 1;
}
