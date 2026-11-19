void EarthBossGoal_MeleeAttack4::Activate() {
    AnimSequence *temp_r5_770;
    AttackSweepData *temp_r3_786;
    AttackerManager *var_r3_811;
    Enemy *temp_r3_755;
    Enemy *temp_r3_764;
    Enemy *temp_r3_791;
    Enemy *temp_r4_774;
    Enemy *var_r4_818;
    u8 var_r30_792;

    this->unk8 = 0;
    ((Character *) this->unkC)->StopMovement(1U);
    temp_r3_755 = this->unkC;
    temp_r3_755->unkA0 = 0.0f;
    temp_r3_755->unkA4 = 0.0f;
    temp_r3_755->unkA8 = 0.0f;
    this->unkC->SelectAttack(0x10, 0x3F);
    temp_r3_764 = this->unkC;
    temp_r5_770 = temp_r3_764->unkA20->unk0;
    temp_r3_764->SetAnim((AnimSequenceType) temp_r5_770->unk6C, temp_r5_770->unk68, 0, 0.15f, 0U, 0U);
    temp_r4_774 = this->unkC;
    goto loop_check;
loop_2:
    temp_r4_774->unkA1C += 1;
loop_check:
    if ((u32) *temp_r4_774->unkA1C != 0) {
        goto loop_2;
    }
    temp_r3_786 = this->unkC->unkA30;
    if (temp_r3_786 != NULL) {
        temp_r3_786->SetDefaults();
    }
    temp_r3_791 = this->unkC;
    var_r30_792 = 0;
    if (((u8) M2C_FIELD(temp_r3_791, u8 *, 0x8B8) == 2) || (temp_r3_791->unk870.unk40.Get() != NULL)) {
        var_r30_792 = 1;
    }
    if (var_r30_792 != 0) {
        Targetable *tgt = this->unkC->unk870.unk40.Get();
        var_r3_811 = M2C_FIELD(*(void **) tgt, AttackerManager *(**)(Targetable *), 0x48)(tgt);
    } else {
        var_r3_811 = NULL;
    }
    if (var_r3_811 != NULL) {
        var_r4_818 = this->unkC;
        if (var_r4_818 != NULL) {
            var_r4_818 = (Enemy *) ((s8 *) var_r4_818 + 0x6B8);
        }
        var_r3_811->Add((Targetable *) var_r4_818, 2);
    }
    this->unkC->SetInvulnerableToMeleeAttacks(1U, 1U);
    this->unkC->SetInvulnerableToBreathAttacks(1U, 1U);
    this->unk10 = 0.0f;
}
