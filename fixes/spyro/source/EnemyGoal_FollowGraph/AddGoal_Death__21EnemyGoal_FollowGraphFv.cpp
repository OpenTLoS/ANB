void EnemyGoal_FollowGraph::AddGoal_Death() {
    Character *temp_r4_2262;
    Character *temp_r4_2268;
    CharacterGraphNode *temp_r0_2264;

    if ((IsActive(0) == 0) && (IsPresent(0x5B) == 0)) {
        AddSubgoalToFront((Goal<Enemy> *) this->unk54);
        temp_r4_2262 = this->unkC;
        temp_r0_2264 = temp_r4_2262->unk640->unk448;
        if (temp_r0_2264 != NULL) {
            M2C_FIELD(temp_r4_2262, CharacterGraphNode **, 0xA80) = temp_r0_2264;
            temp_r4_2268 = this->unkC;
            M2C_FIELD(temp_r4_2268, CharacterGraphNode **, 0xA84) = temp_r4_2268->unk640->unk44C;
        }
        this->unk95 &= ~0x80;
        this->unk95 &= ~0x20;
        this->unk95 &= ~0x10;
    }
    M2C_FIELD(this->unkC, s32 *, 0xA8C) = 0;
}
