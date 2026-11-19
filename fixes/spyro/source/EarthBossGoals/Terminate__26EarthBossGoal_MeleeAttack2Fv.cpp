void EarthBossGoal_MeleeAttack2::Terminate() {
    AttackerManager *var_r3_1179;
    Enemy *temp_r3_1139;
    Enemy *temp_r3_1143;
    Enemy *temp_r3_1160;
    Enemy *var_r4_1186;
    EnemyAttack *temp_r5_1144;
    u8 var_r30_1158;

    temp_r3_1139 = this->unkC;
    temp_r3_1139->unkB08 &= ~0x10;
    temp_r3_1143 = this->unkC;
    temp_r5_1144 = temp_r3_1143->unkA20;
    if (temp_r5_1144 != NULL) {
        this->unkC->unkA7C = M2C_FIELD(&gb, f32 *, 0x30C) + temp_r3_1143->unkA38->GetEnemyAttackSetting((EnemySettingType) 6, temp_r5_1144);
    }
    var_r30_1158 = 0;
    this->unkC->unkA20 = NULL;
    temp_r3_1160 = this->unkC;
    if (((u8) M2C_FIELD(temp_r3_1160, u8 *, 0x8B8) == 2) || (temp_r3_1160->unk870.unk40.Get() != NULL)) {
        var_r30_1158 = 1;
    }
    if (var_r30_1158 != 0) {
        Targetable *tgt = this->unkC->unk870.unk40.Get();
        var_r3_1179 = M2C_FIELD(*(void **) tgt, AttackerManager *(**)(Targetable *), 0x48)(tgt);
    } else {
        var_r3_1179 = NULL;
    }
    if (var_r3_1179 != NULL) {
        var_r4_1186 = this->unkC;
        if (var_r4_1186 != NULL) {
            var_r4_1186 = (Enemy *) ((s8 *) var_r4_1186 + 0x6B8);
        }
        var_r3_1179->Remove((Targetable *) var_r4_1186, 2);
    }
    this->unkC->SetInvulnerableToMeleeAttacks(0U, 1U);
    this->unkC->SetInvulnerableToBreathAttacks(0U, 1U);
    M2C_FIELD(this->unkC, s8 *, 0xC2E) = 0;
}
