void EnemyGoal_FollowGraph::AddGoal_Barricade() {
    Character *temp_r4_3563;
    Character *temp_r4_3569;
    CharacterGraphNode *temp_r0_3565;

    if ((u8)IsPresent(0x30) == 0) {
        temp_r4_3563 = this->unkC;
        temp_r0_3565 = temp_r4_3563->unk640->unk448;
        if (temp_r0_3565 != NULL) {
            M2C_FIELD(this->unkC, CharacterGraphNode **, 0xA80) = temp_r0_3565;
            temp_r4_3569 = this->unkC;
            M2C_FIELD(temp_r4_3569, CharacterGraphNode **, 0xA84) = temp_r4_3569->unk640->unk44C;
        }
        ((TargetContext *) ((u8 *) this->unk5C + 0x20))->Set(checked_cast<MKProp *, MKProp>(MKSceneManager::PropResolver_Resolve(M2C_FIELD(this->unkC, CharacterGraphNode **, 0xA80)->unk3C)));
        if (((TargetContext *) ((u8 *) this->unk5C + 0x20))->Get() != NULL) {
            AddSubgoalToFront((Goal<Enemy> *) this->unk5C);
        }
    }
    M2C_FIELD(this->unkC, s32 *, 0xA8C) = 0;
}
