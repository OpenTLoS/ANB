void EarthBossGoal_MeleeAttack4::Terminate() {
    AttackerManager *var_r3_579;
    Enemy *temp_r3_539;
    Enemy *temp_r3_543;
    Enemy *temp_r3_560;
    Enemy *var_r4_586;
    EnemyAttack *temp_r5_544;
    u8 var_r30_558;

    temp_r3_539 = this->unkC;
    temp_r3_539->unkB08 &= ~0x10;
    temp_r3_543 = this->unkC;
    temp_r5_544 = temp_r3_543->unkA20;
    if (temp_r5_544 != NULL) {
        this->unkC->unkA7C = M2C_FIELD(&gb, f32 *, 0x30C) + temp_r3_543->unkA38->GetEnemyAttackSetting((EnemySettingType) 6, temp_r5_544);
    }
    var_r30_558 = 0;
    this->unkC->unkA20 = NULL;
    temp_r3_560 = this->unkC;
    if (((u8) M2C_FIELD(temp_r3_560, u8 *, 0x8B8) == 2) || (temp_r3_560->unk870.unk40.Get() != NULL)) {
        var_r30_558 = 1;
    }
    if (var_r30_558 != 0) {
        Targetable *tgt = this->unkC->unk870.unk40.Get();
        var_r3_579 = M2C_FIELD(*(void **) tgt, AttackerManager *(**)(Targetable *), 0x48)(tgt);
    } else {
        var_r3_579 = NULL;
    }
    if (var_r3_579 != NULL) {
        var_r4_586 = this->unkC;
        if (var_r4_586 != NULL) {
            var_r4_586 = (Enemy *) ((s8 *) var_r4_586 + 0x6B8);
        }
        var_r3_579->Remove((Targetable *) var_r4_586, 2);
    }
    this->unkC->SetInvulnerableToMeleeAttacks(0U, 1U);
    this->unkC->SetInvulnerableToBreathAttacks(0U, 1U);
}
