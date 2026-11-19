void EnemyGoal_MeleeAttackMode::AddGoal_AttackIdleOrStrafe() {
    Enemy *enemy;
    void **vtbl;
    Goal<Enemy> *sub;
    u8 (*vfnAttack)(Enemy *, AITargetData *);
    u8 (*vfnNoArg)(Enemy *);
    f32 rnd;
    u8 var_r31;
    u8 var_r28;
    u8 var_r29;
    u8 var_r30;

    enemy = (Enemy *) this->unkC;
    if (((u32) enemy->unkB08 >> 1U) & 1) {
        AddGoal_AttackIdle();
    } else {
        var_r28 = 0;
        var_r29 = 0;
        var_r30 = 0;
        rnd = MKRand_Float((int *) &gViewSeed, 0.0f, 1.0f);
        var_r31 = 0;
        if (rnd > enemy->unkA38->unk150) {
            var_r31 = 1;
        }
        if (var_r31 != 0) {
            vtbl = *(void ***) ((s8 *) enemy + 0x44);
            vfnAttack = (u8 (*)(Enemy *, AITargetData *)) vtbl[0x13c / 4];
            if (vfnAttack(enemy, (AITargetData *) this->unk20) != 0) {
                var_r28 = 1;
            }
        }
        if (var_r31 != 0) {
            vtbl = *(void ***) ((s8 *) enemy + 0x44);
            vfnAttack = (u8 (*)(Enemy *, AITargetData *)) vtbl[0x140 / 4];
            if (vfnAttack(enemy, (AITargetData *) this->unk20) != 0) {
                var_r29 = 1;
            }
        }
        if (var_r28 != 0) {
            vtbl = *(void ***) ((s8 *) enemy + 0x44);
            vfnNoArg = (u8 (*)(Enemy *)) vtbl[0x1b8 / 4];
            if (vfnNoArg(enemy) != 0) {
                var_r30 = 1;
            }
        }
        if ((var_r30 == 0) && (var_r29 != 0)) {
            vtbl = *(void ***) ((s8 *) enemy + 0x44);
            vfnNoArg = (u8 (*)(Enemy *)) vtbl[0x1bc / 4];
            if (vfnNoArg(enemy) != 0) {
                var_r30 = 1;
            }
        }
        if (var_r30 == 0) {
            AddGoal_AttackIdle();
        } else {
            if ((var_r28 != 0) && (var_r29 != 0)) {
                rnd = MKRand_Float((int *) &gViewSeed, 0.0f, 1.0f);
                var_r28 = 0;
                if (rnd > 0.5f) {
                    var_r28 = 1;
                }
            }
            AddSubgoal((Goal<Enemy> *) this->unk2C);
            sub = (Goal<Enemy> *) this->unk2C;
            M2C_FIELD(sub, u8 *, 0x14) = var_r28;
            M2C_FIELD(sub, AITargetData **, 0x10) = (AITargetData *) this->unk20;
        }
    }
    enemy = (Enemy *) this->unkC;
    enemy->unkA20 = NULL;
}
