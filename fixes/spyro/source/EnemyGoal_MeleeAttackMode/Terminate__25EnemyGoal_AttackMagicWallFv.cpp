void EnemyGoal_AttackMagicWall::Terminate() {
    AttackerManager *var_r3_71;
    AttackerManager *(*vfn)(Targetable *);
    Enemy *temp_r3_17;
    Enemy *temp_r3_21;
    Enemy *temp_r3_37;
    Enemy *temp_r3_52;
    Targetable *temp_r3_tgt;
    Targetable *var_r4_78;
    void **vtbl;
    u8 var_r30_16;
    u8 var_r30_50;

    var_r30_16 = 0;
    temp_r3_17 = this->unkC;
    temp_r3_17->unkB08 &= ~0x10;
    temp_r3_21 = this->unkC;
    if ((EnemyAttack *) temp_r3_21->unkA20 != NULL) {
        if (((u8) M2C_FIELD(temp_r3_21, u8 *, 0x8B8) == 2) || (temp_r3_21->unk870.unk40.Get() != NULL)) {
            var_r30_16 = 1;
        }
        if (var_r30_16 != 0) {
            temp_r3_37 = this->unkC;
            this->unkC->unkA7C = M2C_FIELD(&gb, f32 *, 0x30C) + temp_r3_37->unkA38->GetEnemyAttackSetting((EnemySettingType) 6, temp_r3_37->unkA20);
        }
    }
    var_r30_50 = 0;
    this->unkC->unkA20 = NULL;
    temp_r3_52 = this->unkC;
    if (((u8) M2C_FIELD(temp_r3_52, u8 *, 0x8B8) == 2) || (temp_r3_52->unk870.unk40.Get() != NULL)) {
        var_r30_50 = 1;
    }
    if (var_r30_50 != 0) {
        temp_r3_tgt = this->unkC->unk870.unk40.Get();
        vtbl = *(void ***) temp_r3_tgt;
        vfn = (AttackerManager *(*)(Targetable *)) vtbl[0x48 / 4];
        var_r3_71 = vfn(temp_r3_tgt);
    } else {
        var_r3_71 = NULL;
    }
    if (var_r3_71 != NULL) {
        var_r4_78 = (Targetable *) this->unkC;
        if (var_r4_78 != NULL) {
            var_r4_78 = (Targetable *) ((s8 *) var_r4_78 + 0x6B8);
        }
        var_r3_71->Remove(var_r4_78, 2);
    }
    this->unkC->SetInvulnerableToMeleeAttacks(0U, 1U);
    this->unkC->SetInvulnerableToBreathAttacks(0U, 1U);
    this->unk8 = 1;
}
