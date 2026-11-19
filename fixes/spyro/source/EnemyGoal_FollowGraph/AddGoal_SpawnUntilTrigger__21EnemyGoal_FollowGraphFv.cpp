void EnemyGoal_FollowGraph::AddGoal_SpawnUntilTrigger() {
    Character *temp_r4_2845;
    Character *temp_r4_2851;
    CharacterGraphNode *temp_r0_2847;

    if (((Goal<Enemy> *) this->unk88 != NULL) && (IsPresent(0x39) == 0)) {
        AddSubgoalToFront((Goal<Enemy> *) this->unk88);
        this->unk95 &= ~0x80;
        this->unk95 |= 0x20;
        this->unk95 &= ~0x10;
        temp_r4_2845 = this->unkC;
        temp_r0_2847 = temp_r4_2845->unk640->unk448;
        if (temp_r0_2847 != NULL) {
            M2C_FIELD(temp_r4_2845, CharacterGraphNode **, 0xA80) = temp_r0_2847;
            temp_r4_2851 = this->unkC;
            M2C_FIELD(temp_r4_2851, CharacterGraphNode **, 0xA84) = temp_r4_2851->unk640->unk44C;
        }
    }
    M2C_FIELD(this->unkC, s32 *, 0xA8C) = 0;
}
