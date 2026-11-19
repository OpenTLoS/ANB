void EarthBossGoal_MeleeAttack1::Terminate() {
    AttackerManager *var_r3_1550;
    Enemy *temp_r3_1510;
    Enemy *temp_r3_1514;
    Enemy *temp_r3_1531;
    Enemy *var_r4_1557;
    EnemyAttack *temp_r5_1515;
    u8 var_r30_1529;

    temp_r3_1510 = this->unkC;
    temp_r3_1510->unkB08 &= ~0x10;
    temp_r3_1514 = this->unkC;
    temp_r5_1515 = temp_r3_1514->unkA20;
    if (temp_r5_1515 != NULL) {
        this->unkC->unkA7C = M2C_FIELD(&gb, f32 *, 0x30C) + temp_r3_1514->unkA38->GetEnemyAttackSetting((EnemySettingType) 6, temp_r5_1515);
    }
    var_r30_1529 = 0;
    this->unkC->unkA20 = NULL;
    temp_r3_1531 = this->unkC;
    if (((u8) M2C_FIELD(temp_r3_1531, u8 *, 0x8B8) == 2) || (temp_r3_1531->unk870.unk40.Get() != NULL)) {
        var_r30_1529 = 1;
    }
    if (var_r30_1529 != 0) {
        Targetable *tgt = this->unkC->unk870.unk40.Get();
        var_r3_1550 = M2C_FIELD(*(void **) tgt, AttackerManager *(**)(Targetable *), 0x48)(tgt);
    } else {
        var_r3_1550 = NULL;
    }
    if (var_r3_1550 != NULL) {
        var_r4_1557 = this->unkC;
        if (var_r4_1557 != NULL) {
            var_r4_1557 = (Enemy *) ((s8 *) var_r4_1557 + 0x6B8);
        }
        var_r3_1550->Remove((Targetable *) var_r4_1557, 2);
    }
    M2C_FIELD(this->unkC, s8 *, 0xBE6) = 0;
    this->unkC->SetInvulnerableToMeleeAttacks(0U, 1U);
    this->unkC->SetInvulnerableToBreathAttacks(0U, 1U);
}
