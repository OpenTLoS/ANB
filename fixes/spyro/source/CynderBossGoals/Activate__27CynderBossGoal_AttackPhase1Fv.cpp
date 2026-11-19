void CynderBossGoal_AttackPhase1::Activate() {
    this->unk8 = 0;
    RemoveAllSubgoals();
    if ((u8) M2C_FIELD(this->unkC, u8 *, 0xF19) != 0) {
        AddSubgoal((Goal<Cynder> *) this->unk24);
    }
    AddSubgoal((Goal<Cynder> *) this->unk28);
    ((CynderGoal_GroundAttackMode *) this->unk28)->SetParams((AITargetData *) ((u8 *) this->unkC + 0x870), this->unk20, 0U);
}
