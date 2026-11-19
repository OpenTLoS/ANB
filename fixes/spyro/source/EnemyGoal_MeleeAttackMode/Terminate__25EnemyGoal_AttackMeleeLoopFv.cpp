void EnemyGoal_AttackMeleeLoop::Terminate() {
    AttackerManager *var_r3_1319;
    AttackerManager *(*vfn)(Targetable *);
    Enemy *enemy;
    Targetable *temp_r3_tgt;
    Targetable *var_r4_1326;
    void **vtbl;
    u8 var_r30_1298;

    enemy = (Enemy *) this->unkC;
    enemy->unkB08 = (u8) (enemy->unkB08 & ~0x10);
    if (enemy->unkA20 != NULL) {
        enemy->unkA7C = M2C_FIELD(&gb, f32 *, 0x30C) + enemy->unkA38->GetEnemyAttackSetting((EnemySettingType) 6, enemy->unkA20);
    }
    var_r30_1298 = 0;
    enemy->unkA20 = NULL;
    if (((u8) M2C_FIELD(enemy, u8 *, 0x8B8) == 2) || (enemy->unk870.unk40.Get() != NULL)) {
        var_r30_1298 = 1;
    }
    if (var_r30_1298 != 0) {
        temp_r3_tgt = enemy->unk870.unk40.Get();
        vtbl = *(void ***) temp_r3_tgt;
        vfn = (AttackerManager *(*)(Targetable *)) vtbl[0x48 / 4];
        var_r3_1319 = vfn(temp_r3_tgt);
    } else {
        var_r3_1319 = NULL;
    }
    if (var_r3_1319 != NULL) {
        var_r4_1326 = (Targetable *) enemy;
        if (var_r4_1326 != NULL) {
            var_r4_1326 = (Targetable *) ((s8 *) var_r4_1326 + 0x6B8);
        }
        var_r3_1319->Remove(var_r4_1326, 2);
    }
    this->unk8 = 1;
}
