void CynderBossGoal_AttackPhase2::Activate() {
    this->unk8 = 0;
    RemoveAllSubgoals();
    if (!(M2C_FIELD(&gb, f32 *, 0x30C) >= this->unkC->unkF14)) {
        AddSubgoal((Goal<Cynder> *) this->unk24);
        ((CynderGoal_GroundAttackMode *) this->unk24)->SetParams(&this->unkC->unk870, this->unk20, 0U);
        return;
    }
    AddSubgoal((Goal<Cynder> *) this->unk28);
}
