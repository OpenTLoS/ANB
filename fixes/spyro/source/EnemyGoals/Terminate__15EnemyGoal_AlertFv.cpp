void EnemyGoal_Alert::Terminate() {
    ((Enemy *) this->unkC)->unkB08 &= ~0x20;
    this->unk8 = 1;
}
