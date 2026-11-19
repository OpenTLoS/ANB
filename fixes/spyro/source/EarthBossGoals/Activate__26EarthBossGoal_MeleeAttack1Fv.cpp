void EarthBossGoal_MeleeAttack1::Activate() {
    AnimSequence *temp_r4_1769;
    AttackSweepData *temp_r3_1792;
    AttackerManager *var_r3_1817;
    Enemy *temp_r3_1765;
    Enemy *temp_r3_1775;
    Enemy *temp_r3_1797;
    Enemy *temp_r4_1780;
    Enemy *var_r4_1824;
    u8 var_r30_1798;

    this->unk8 = 0;
    this->unkC->SelectAttack(0x10, 0x3C);
    temp_r3_1765 = this->unkC;
    temp_r4_1769 = temp_r3_1765->unkA20->unk0;
    temp_r3_1765->SetAnim(temp_r4_1769, (AnimTransition *) temp_r4_1769, 0.15f, 0U);
    ((Character *) this->unkC)->StopMovement(1U);
    temp_r3_1775 = this->unkC;
    temp_r3_1775->unkA0 = 0.0f;
    temp_r3_1775->unkA4 = 0.0f;
    temp_r3_1775->unkA8 = 0.0f;
    temp_r4_1780 = this->unkC;
    goto loop_check;
loop_2:
    temp_r4_1780->unkA1C += 4;
loop_check:
    if ((u32) *temp_r4_1780->unkA1C != 0) {
        goto loop_2;
    }
    temp_r3_1792 = this->unkC->unkA30;
    if (temp_r3_1792 != NULL) {
        temp_r3_1792->SetDefaults();
    }
    temp_r3_1797 = this->unkC;
    var_r30_1798 = 0;
    if (((u8) M2C_FIELD(temp_r3_1797, u8 *, 0x8B8) == 2) || (temp_r3_1797->unk870.unk40.Get() != NULL)) {
        var_r30_1798 = 1;
    }
    if (var_r30_1798 != 0) {
        Targetable *tgt = this->unkC->unk870.unk40.Get();
        var_r3_1817 = M2C_FIELD(*(void **) tgt, AttackerManager *(**)(Targetable *), 0x48)(tgt);
    } else {
        var_r3_1817 = NULL;
    }
    if (var_r3_1817 != NULL) {
        var_r4_1824 = this->unkC;
        if (var_r4_1824 != NULL) {
            var_r4_1824 = (Enemy *) ((s8 *) var_r4_1824 + 0x6B8);
        }
        var_r3_1817->Add((Targetable *) var_r4_1824, 2);
    }
    this->unkC->SetInvulnerableToMeleeAttacks(1U, 1U);
    this->unkC->SetInvulnerableToBreathAttacks(1U, 1U);
    this->unk10 = 0.0f;
    this->unk14 = 0;
    MKVector3 sp8 = this->unkC->unk870.GetPos();
    ((EarthBossArm *) (M2C_FIELD(this->unkC, EarthBossArm **, 0xCC0)))->Aim(sp8);
}
