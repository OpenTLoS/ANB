void EnemyGoal_OperateLever::Reset() {
    this->unk8 = 1;
    RemoveAllSubgoals();
    this->unk24.Set((Targetable *) NULL);
    this->unk3C = 0;
    this->unk20 = 0.0f;
}
