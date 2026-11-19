void EarthBossGoal_MeleeAttack2::Activate() {
    AnimSequence *temp_r5_1428;
    AttackSweepData *temp_r3_1444;
    AttackerManager *var_r3_1469;
    Enemy *temp_r3_1413;
    Enemy *temp_r3_1422;
    Enemy *temp_r3_1449;
    Enemy *temp_r4_1432;
    Enemy *var_r4_1476;
    u8 var_r30_1450;

    this->unk8 = 0;
    ((Character *) this->unkC)->StopMovement(1U);
    temp_r3_1413 = this->unkC;
    temp_r3_1413->unkA0 = 0.0f;
    temp_r3_1413->unkA4 = 0.0f;
    temp_r3_1413->unkA8 = 0.0f;
    this->unkC->SelectAttack(0x10, 0x3D);
    temp_r3_1422 = this->unkC;
    temp_r5_1428 = temp_r3_1422->unkA20->unk0;
    temp_r3_1422->SetAnim((AnimSequenceType) temp_r5_1428->unk6C, temp_r5_1428->unk68, 0, 0.15f, 0U, 0U);
    temp_r4_1432 = this->unkC;
    goto loop_check;
loop_2:
    temp_r4_1432->unkA1C += 1;
loop_check:
    if ((u32) *temp_r4_1432->unkA1C != 0) {
        goto loop_2;
    }
    temp_r3_1444 = this->unkC->unkA30;
    if (temp_r3_1444 != NULL) {
        temp_r3_1444->SetDefaults();
    }
    temp_r3_1449 = this->unkC;
    var_r30_1450 = 0;
    if (((u8) M2C_FIELD(temp_r3_1449, u8 *, 0x8B8) == 2) || (temp_r3_1449->unk870.unk40.Get() != NULL)) {
        var_r30_1450 = 1;
    }
    if (var_r30_1450 != 0) {
        Targetable *tgt = this->unkC->unk870.unk40.Get();
        var_r3_1469 = M2C_FIELD(*(void **) tgt, AttackerManager *(**)(Targetable *), 0x48)(tgt);
    } else {
        var_r3_1469 = NULL;
    }
    if (var_r3_1469 != NULL) {
        var_r4_1476 = this->unkC;
        if (var_r4_1476 != NULL) {
            var_r4_1476 = (Enemy *) ((s8 *) var_r4_1476 + 0x6B8);
        }
        var_r3_1469->Add((Targetable *) var_r4_1476, 2);
    }
    this->unkC->SetInvulnerableToMeleeAttacks(1U, 1U);
    this->unkC->SetInvulnerableToBreathAttacks(1U, 1U);
    this->unk10 = 0.0f;
}
