void EnemyGoal_AttackMelee::Terminate() {
    AttackerManager *var_r3_1935;
    AttackerManager *(*vfn)(Targetable *);
    Enemy *enemy;
    Targetable *temp_r3_tgt;
    Targetable *var_r4_1942;
    void **vtbl;
    void *temp_r3_1888;
    u8 var_r30_1879;
    u8 var_r30_1914;

    var_r30_1879 = 0;
    enemy = (Enemy *) this->unkC;
    enemy->unkB08 &= ~0x10;
    if (enemy->unkA20 != NULL) {
        temp_r3_1888 = this->unk10;
        if (((u8) M2C_FIELD(temp_r3_1888, u8 *, 0x48) == 2) || (((TargetContext *) (((u8 *) temp_r3_1888) + 0x40))->Get() != NULL)) {
            var_r30_1879 = 1;
        }
        if (var_r30_1879 != 0) {
            enemy->unkA7C = M2C_FIELD(&gb, f32 *, 0x30C) + enemy->unkA38->GetEnemyAttackSetting((EnemySettingType) 6, enemy->unkA20);
        }
    }
    var_r30_1914 = 0;
    enemy->unkA20 = NULL;
    if (((u8) M2C_FIELD(enemy, u8 *, 0x8B8) == 2) || (enemy->unk870.unk40.Get() != NULL)) {
        var_r30_1914 = 1;
    }
    if (var_r30_1914 != 0) {
        temp_r3_tgt = enemy->unk870.unk40.Get();
        vtbl = *(void ***) temp_r3_tgt;
        vfn = (AttackerManager *(*)(Targetable *)) vtbl[0x48 / 4];
        var_r3_1935 = vfn(temp_r3_tgt);
    } else {
        var_r3_1935 = NULL;
    }
    if (var_r3_1935 != NULL) {
        var_r4_1942 = (Targetable *) enemy;
        if (var_r4_1942 != NULL) {
            var_r4_1942 = (Targetable *) ((s8 *) var_r4_1942 + 0x6B8);
        }
        var_r3_1935->Remove(var_r4_1942, 2);
    }
    enemy->SetInvulnerableToMeleeAttacks(0U, 1U);
    enemy->SetInvulnerableToBreathAttacks(0U, 1U);
    this->unk8 = 1;
}
