void EnemyGoal_MeleeAttackMode::Terminate() {
    AttackerManager *var_r3_2792;
    AttackerManager *(*vfn)(Targetable *);
    Targetable *temp_r3_tgt;
    Targetable *var_r4_2799;
    void **vtbl;
    u8 var_r31_2768;

    var_r31_2768 = 0;
    this->unkC->unkA20 = NULL;
    this->unkC->unk6C0.unk38 = 0;
    if (((u8) M2C_FIELD(this->unkC, u8 *, 0x8B8) == 2) || (this->unkC->unk870.unk40.Get() != NULL)) {
        var_r31_2768 = 1;
    }
    if (var_r31_2768 != 0) {
        temp_r3_tgt = this->unkC->unk870.unk40.Get();
        vtbl = *(void ***) temp_r3_tgt;
        vfn = (AttackerManager *(*)(Targetable *)) vtbl[0x48 / 4];
        var_r3_2792 = vfn(temp_r3_tgt);
    } else {
        var_r3_2792 = NULL;
    }
    if (var_r3_2792 != NULL) {
        var_r4_2799 = (Targetable *) this->unkC;
        if (var_r4_2799 != NULL) {
            var_r4_2799 = (Targetable *) ((s8 *) var_r4_2799 + 0x6B8);
        }
        var_r3_2792->Remove(var_r4_2799, 1);
    }
    this->unkC->SetInvulnerableToMeleeAttacks(0U, 1U);
    this->unkC->SetInvulnerableToBreathAttacks(0U, 1U);
    this->unk8 = 1;
    RemoveAllSubgoals();
}
