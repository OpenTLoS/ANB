void EarthBossGoal_MeleeAttack5::Terminate() {
    AttackerManager *var_r3_364;
    Enemy *temp_r3_324;
    Enemy *temp_r3_328;
    Enemy *temp_r3_345;
    Enemy *var_r4_371;
    EnemyAttack *temp_r5_329;
    u8 var_r30_343;

    temp_r3_324 = this->unkC;
    temp_r3_324->unkB08 &= ~0x10;
    temp_r3_328 = this->unkC;
    temp_r5_329 = temp_r3_328->unkA20;
    if (temp_r5_329 != NULL) {
        this->unkC->unkA7C = M2C_FIELD(&gb, f32 *, 0x30C) + temp_r3_328->unkA38->GetEnemyAttackSetting((EnemySettingType) 6, temp_r5_329);
    }
    var_r30_343 = 0;
    this->unkC->unkA20 = NULL;
    temp_r3_345 = this->unkC;
    if (((u8) M2C_FIELD(temp_r3_345, u8 *, 0x8B8) == 2) || (temp_r3_345->unk870.unk40.Get() != NULL)) {
        var_r30_343 = 1;
    }
    if (var_r30_343 != 0) {
        Targetable *tgt = this->unkC->unk870.unk40.Get();
        var_r3_364 = M2C_FIELD(*(void **) tgt, AttackerManager *(**)(Targetable *), 0x48)(tgt);
    } else {
        var_r3_364 = NULL;
    }
    if (var_r3_364 != NULL) {
        var_r4_371 = this->unkC;
        if (var_r4_371 != NULL) {
            var_r4_371 = (Enemy *) ((s8 *) var_r4_371 + 0x6B8);
        }
        var_r3_364->Remove((Targetable *) var_r4_371, 2);
    }
    this->unkC->SetInvulnerableToMeleeAttacks(0U, 1U);
    this->unkC->SetInvulnerableToBreathAttacks(0U, 1U);
}
