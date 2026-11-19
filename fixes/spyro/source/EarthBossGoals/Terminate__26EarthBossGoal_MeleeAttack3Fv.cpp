void EarthBossGoal_MeleeAttack3::Terminate() {
    AttackerManager *var_r3_892;
    Enemy *temp_r3_852;
    Enemy *temp_r3_856;
    Enemy *temp_r3_873;
    Enemy *var_r4_899;
    EnemyAttack *temp_r5_857;
    u8 var_r30_871;

    temp_r3_852 = this->unkC;
    temp_r3_852->unkB08 &= ~0x10;
    temp_r3_856 = this->unkC;
    temp_r5_857 = temp_r3_856->unkA20;
    if (temp_r5_857 != NULL) {
        this->unkC->unkA7C = M2C_FIELD(&gb, f32 *, 0x30C) + temp_r3_856->unkA38->GetEnemyAttackSetting((EnemySettingType) 6, temp_r5_857);
    }
    var_r30_871 = 0;
    this->unkC->unkA20 = NULL;
    temp_r3_873 = this->unkC;
    if (((u8) M2C_FIELD(temp_r3_873, u8 *, 0x8B8) == 2) || (temp_r3_873->unk870.unk40.Get() != NULL)) {
        var_r30_871 = 1;
    }
    if (var_r30_871 != 0) {
        Targetable *tgt = this->unkC->unk870.unk40.Get();
        var_r3_892 = M2C_FIELD(*(void **) tgt, AttackerManager *(**)(Targetable *), 0x48)(tgt);
    } else {
        var_r3_892 = NULL;
    }
    if (var_r3_892 != NULL) {
        var_r4_899 = this->unkC;
        if (var_r4_899 != NULL) {
            var_r4_899 = (Enemy *) ((s8 *) var_r4_899 + 0x6B8);
        }
        var_r3_892->Remove((Targetable *) var_r4_899, 2);
    }
    this->unkC->SetInvulnerableToMeleeAttacks(0U, 1U);
    this->unkC->SetInvulnerableToBreathAttacks(0U, 1U);
    M2C_FIELD(this->unkC, s8 *, 0xB9E) = 0;
}
