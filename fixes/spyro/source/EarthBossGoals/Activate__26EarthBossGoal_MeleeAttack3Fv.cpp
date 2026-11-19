void EarthBossGoal_MeleeAttack3::Activate() {
    AnimSequence *temp_r5_1056;
    AttackSweepData *temp_r3_1072;
    AttackerManager *var_r3_1097;
    Enemy *temp_r3_1041;
    Enemy *temp_r3_1050;
    Enemy *temp_r3_1077;
    Enemy *temp_r4_1060;
    Enemy *var_r4_1104;
    u8 var_r30_1078;

    this->unk8 = 0;
    ((Character *) this->unkC)->StopMovement(1U);
    temp_r3_1041 = this->unkC;
    temp_r3_1041->unkA0 = 0.0f;
    temp_r3_1041->unkA4 = 0.0f;
    temp_r3_1041->unkA8 = 0.0f;
    this->unkC->SelectAttack(0x10, 0x3E);
    temp_r3_1050 = this->unkC;
    temp_r5_1056 = temp_r3_1050->unkA20->unk0;
    temp_r3_1050->SetAnim((AnimSequenceType) temp_r5_1056->unk6C, temp_r5_1056->unk68, 0, 0.15f, 0U, 0U);
    temp_r4_1060 = this->unkC;
    goto loop_check;
loop_2:
    temp_r4_1060->unkA1C += 1;
loop_check:
    if ((u32) *temp_r4_1060->unkA1C != 0) {
        goto loop_2;
    }
    temp_r3_1072 = this->unkC->unkA30;
    if (temp_r3_1072 != NULL) {
        temp_r3_1072->SetDefaults();
    }
    temp_r3_1077 = this->unkC;
    var_r30_1078 = 0;
    if (((u8) M2C_FIELD(temp_r3_1077, u8 *, 0x8B8) == 2) || (temp_r3_1077->unk870.unk40.Get() != NULL)) {
        var_r30_1078 = 1;
    }
    if (var_r30_1078 != 0) {
        Targetable *tgt = this->unkC->unk870.unk40.Get();
        var_r3_1097 = M2C_FIELD(*(void **) tgt, AttackerManager *(**)(Targetable *), 0x48)(tgt);
    } else {
        var_r3_1097 = NULL;
    }
    if (var_r3_1097 != NULL) {
        var_r4_1104 = this->unkC;
        if (var_r4_1104 != NULL) {
            var_r4_1104 = (Enemy *) ((s8 *) var_r4_1104 + 0x6B8);
        }
        var_r3_1097->Add((Targetable *) var_r4_1104, 2);
    }
    this->unkC->SetInvulnerableToMeleeAttacks(1U, 1U);
    this->unkC->SetInvulnerableToBreathAttacks(1U, 1U);
    M2C_FIELD(this->unkC, s8 *, 0xB9E) = 1;
}
