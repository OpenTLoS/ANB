void EnemyGoal_GraphBarricade::AddGoal_Kick() {
    if (IsPresent(0x34) == 0) {
        AddSubgoal(M2C_FIELD(this, Goal<Enemy> **, 0x2C));
        this->unk40 = (this->unk40 & ~0x80) | (1 << 7);
    }
}
