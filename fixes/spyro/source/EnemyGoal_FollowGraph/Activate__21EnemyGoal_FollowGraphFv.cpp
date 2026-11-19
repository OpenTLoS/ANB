void EnemyGoal_FollowGraph::Activate() {
    void *temp_r4_5609;

    this->unk8 = 0;
    temp_r4_5609 = ((Enemy *) this->unkC)->unkA44;
    if ((temp_r4_5609 != NULL) && (M2C_FIELD(temp_r4_5609, s32 *, 4) & 0x10000)) {
        this->unk95 &= ~1;
    }
    Arbitrate();
}
