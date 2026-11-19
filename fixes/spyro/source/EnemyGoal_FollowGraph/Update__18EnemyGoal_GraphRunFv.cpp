u8 EnemyGoal_GraphRun::Update() {
    ActivateIfInactive();
    ((Enemy *) this->unkC)->unk9E8.Update();
    return this->unk8;
}
