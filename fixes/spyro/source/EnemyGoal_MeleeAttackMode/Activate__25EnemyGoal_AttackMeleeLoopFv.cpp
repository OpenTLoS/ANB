void EnemyGoal_AttackMeleeLoop::Activate() {
    Enemy *enemy;
    MKVector3 sp8;
    AnimSequence *temp_r4;
    AttackSweepData *sweep;
    Targetable *tgt;
    Targetable *var_r4;
    AttackerManager *mgr;
    AttackerManager *(*vfn)(Targetable *);
    void **vtbl;
    u8 var_r30;

    this->unk8 = 0;
    enemy = (Enemy *) this->unkC;
    temp_r4 = enemy->unkA20->unk0;
    enemy->SetAnim(temp_r4, (AnimTransition *) temp_r4, 0.15f, 0U);
    enemy = (Enemy *) this->unkC;
    M2C_FIELD(enemy, f32 *, 0x68C) = (f32) M2C_FIELD(M2C_FIELD(enemy, void **, 0xA38), f32 *, 0x15C);
    sp8 = ((AITargetData *) ((s8 *) enemy + 0x870))->GetDir();
    enemy = (Enemy *) this->unkC;
    M2C_FIELD(enemy, MKVector3 *, 0xE0) = sp8;
    M2C_FIELD(enemy, u8 *, 0x6B5) = (u8) (M2C_FIELD(enemy, u8 *, 0x6B5) | 0x40);
    enemy = (Enemy *) this->unkC;
loop_2:
    if ((u32) *enemy->unkA1C != 0) {
        enemy->unkA1C = (u32 *) ((s8 *) enemy->unkA1C + 4);
        goto loop_2;
    }
    sweep = M2C_FIELD(enemy, AttackSweepData **, 0xA30);
    if (sweep != NULL) {
        sweep->SetDefaults();
    }
    enemy->SetHitTarget(0U);
    var_r30 = 0;
    if (((u8) M2C_FIELD(enemy, u8 *, 0x8B8) == 2) || (((TargetContext *) ((s8 *) enemy + 0x8B0))->Get() != NULL)) {
        var_r30 = 1;
    }
    if (var_r30 != 0) {
        tgt = ((TargetContext *) ((s8 *) enemy + 0x8B0))->Get();
        vtbl = *(void ***) tgt;
        vfn = (AttackerManager *(*)(Targetable *)) vtbl[0x48 / 4];
        mgr = vfn(tgt);
    } else {
        mgr = NULL;
    }
    if (mgr != NULL) {
        var_r4 = (Targetable *) this->unkC;
        if (var_r4 != NULL) {
            var_r4 = (Targetable *) ((s8 *) var_r4 + 0x6B8);
        }
        mgr->Add(var_r4, 2);
    }
}
