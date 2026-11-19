void EnemyGoal_FollowGraph::AddGoal_Death() {
    Character *temp_r4_2262;
    Character *temp_r4_2268;
    CharacterGraphNode *temp_r0_2264;

    if ((IsActive(0) == 0) && ((u8)IsPresent(0x5B) == 0)) {
        AddSubgoalToFront((Goal<Enemy> *) this->unk54);
        temp_r4_2262 = this->unkC;
        temp_r0_2264 = temp_r4_2262->unk640->unk448;
        if (temp_r0_2264 != NULL) {
            M2C_FIELD(temp_r4_2262, CharacterGraphNode **, 0xA80) = temp_r0_2264;
            temp_r4_2268 = this->unkC;
            M2C_FIELD(temp_r4_2268, CharacterGraphNode **, 0xA84) = temp_r4_2268->unk640->unk44C;
        }
        struct Flags8 {
            u8 f0 : 1;
            u8 f1 : 1;
            u8 f2 : 1;
            u8 f3 : 1;
            u8 f4 : 1;
            u8 f5 : 1;
            u8 f6 : 1;
            u8 f7 : 1;
        };
        ((Flags8 *) &this->unk95)->f0 = 0;
        ((Flags8 *) &this->unk95)->f2 = 0;
        ((Flags8 *) &this->unk95)->f3 = 0;
    }
    M2C_FIELD(this->unkC, s32 *, 0xA8C) = 0;
}
