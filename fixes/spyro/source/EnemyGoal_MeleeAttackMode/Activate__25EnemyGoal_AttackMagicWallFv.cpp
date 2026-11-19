void EnemyGoal_AttackMagicWall::Activate() {
    AnimSequence *temp_r4_370;
    AttackSweepData *temp_r3_385;
    AttackerManager *var_r3_410;
    AttackerManager *(*vfn)(Targetable *);
    Enemy *temp_r3_368;
    Enemy *temp_r3_390;
    Enemy *temp_r3_425;
    Enemy *temp_r4_373;
    Targetable *temp_r3_tgt;
    Targetable *var_r4_417;
    void **vtbl;
    u8 var_r30_391;

    this->unk8 = 0;
    this->unk10 = 0;
    this->unk14 = ((u32) this->unkC->unkA20->unk38 >> 8U) & 1;
    this->unk15 = 0;
    temp_r3_368 = this->unkC;
    temp_r4_370 = temp_r3_368->unkA20->unk0;
    temp_r3_368->SetAnim(temp_r4_370, (AnimTransition *) temp_r4_370, 0.15f, 0U);
    temp_r4_373 = this->unkC;
loop_2:
    if ((u32) *temp_r4_373->unkA1C != 0) {
        temp_r4_373->unkA1C = (u32 *) ((s8 *) temp_r4_373->unkA1C + 4);
        goto loop_2;
    }
    temp_r3_385 = this->unkC->unkA30;
    if (temp_r3_385 != NULL) {
        temp_r3_385->SetDefaults();
    }
    temp_r3_390 = this->unkC;
    var_r30_391 = 0;
    if (((u8) M2C_FIELD(temp_r3_390, u8 *, 0x8B8) == 2) || (temp_r3_390->unk870.unk40.Get() != NULL)) {
        var_r30_391 = 1;
    }
    if (var_r30_391 != 0) {
        temp_r3_tgt = this->unkC->unk870.unk40.Get();
        vtbl = *(void ***) temp_r3_tgt;
        vfn = (AttackerManager *(*)(Targetable *)) vtbl[0x48 / 4];
        var_r3_410 = vfn(temp_r3_tgt);
    } else {
        var_r3_410 = NULL;
    }
    if (var_r3_410 != NULL) {
        var_r4_417 = (Targetable *) this->unkC;
        if (var_r4_417 != NULL) {
            var_r4_417 = (Targetable *) ((s8 *) var_r4_417 + 0x6B8);
        }
        var_r3_410->Add(var_r4_417, 2);
    }
    temp_r3_425 = this->unkC;
    if (temp_r3_425->unkA20->unk38 & 0x40000000) {
        temp_r3_425->SetInvulnerableToMeleeAttacks(1U, 1U);
        this->unkC->SetInvulnerableToBreathAttacks(1U, 1U);
    }
}
