void EarthBossGoal_MeleeAttack5::Activate() {
    AnimSequence *temp_r5_459;
    AttackSweepData *temp_r3_475;
    AttackerManager *var_r3_500;
    Enemy *temp_r3_444;
    Enemy *temp_r3_453;
    Enemy *temp_r3_480;
    Enemy *temp_r4_463;
    Enemy *var_r4_507;
    u8 var_r30_481;

    this->unk8 = 0;
    ((Character *) this->unkC)->StopMovement(1U);
    temp_r3_444 = this->unkC;
    temp_r3_444->unkA0 = 0.0f;
    temp_r3_444->unkA4 = 0.0f;
    temp_r3_444->unkA8 = 0.0f;
    this->unkC->SelectAttack(0x10, 0x40);
    temp_r3_453 = this->unkC;
    temp_r5_459 = temp_r3_453->unkA20->unk0;
    temp_r3_453->SetAnim((AnimSequenceType) temp_r5_459->unk6C, temp_r5_459->unk68, 0, 0.15f, 4U, 0U);
    temp_r4_463 = this->unkC;
    goto loop_check;
loop_2:
    temp_r4_463->unkA1C += 4;
loop_check:
    if ((u32) *temp_r4_463->unkA1C != 0) {
        goto loop_2;
    }
    temp_r3_475 = this->unkC->unkA30;
    if (temp_r3_475 != NULL) {
        temp_r3_475->SetDefaults();
    }
    temp_r3_480 = this->unkC;
    var_r30_481 = 0;
    if (((u8) M2C_FIELD(temp_r3_480, u8 *, 0x8B8) == 2) || (temp_r3_480->unk870.unk40.Get() != NULL)) {
        var_r30_481 = 1;
    }
    if (var_r30_481 != 0) {
        Targetable *tgt = this->unkC->unk870.unk40.Get();
        var_r3_500 = M2C_FIELD(*(void **) tgt, AttackerManager *(**)(Targetable *), 0x48)(tgt);
    } else {
        var_r3_500 = NULL;
    }
    if (var_r3_500 != NULL) {
        var_r4_507 = this->unkC;
        if (var_r4_507 != NULL) {
            var_r4_507 = (Enemy *) ((s8 *) var_r4_507 + 0x6B8);
        }
        var_r3_500->Add((Targetable *) var_r4_507, 2);
    }
    this->unkC->SetInvulnerableToMeleeAttacks(1U, 1U);
    this->unkC->SetInvulnerableToBreathAttacks(1U, 1U);
}
