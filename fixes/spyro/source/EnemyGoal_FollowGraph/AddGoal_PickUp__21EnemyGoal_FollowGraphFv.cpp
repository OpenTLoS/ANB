void EnemyGoal_FollowGraph::AddGoal_PickUp() {
    if ((u8)IsPresent(0x91) == 0) {
        AddSubgoalToFront((Goal<Enemy> *) this->unk7C);
        ((DreadWingGoal_PickUp *) this->unk7C)->SetParams(((Enemy *) this->unkC)->unkA84->unk48);
    }
    M2C_FIELD(this->unkC, s32 *, 0xA8C) = 0;
}
