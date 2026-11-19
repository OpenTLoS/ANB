void EnemyGoal_FollowGraph::Arbitrate() {
    Character *temp_r3_5534;
    Character *temp_r3_5554;
    Character *temp_r3_5574;

    if (!(((u8) this->unk95 >> 6U) & 1)) {
        if ((M2C_FIELD(this->unkC, CharacterGraphNode **, 0xA80)->GetLinkInfo(M2C_FIELD(this->unkC, CharacterGraphNode **, 0xA80)->GetNextNode()) == 2) && (temp_r3_5534 = this->unkC, ((M2C_FIELD(M2C_FIELD(temp_r3_5534, void **, 0x44), u8 (**)(Character *), 0x158)(temp_r3_5534) == 0) == 0))) {
            AddGoal_Run();
        } else if ((M2C_FIELD(this->unkC, CharacterGraphNode **, 0xA80)->GetLinkInfo(M2C_FIELD(this->unkC, CharacterGraphNode **, 0xA80)->GetNextNode()) == 1) && (temp_r3_5554 = this->unkC, ((M2C_FIELD(M2C_FIELD(temp_r3_5554, void **, 0x44), u8 (**)(Character *), 0x154)(temp_r3_5554) == 0) == 0))) {
            AddGoal_Walk();
        } else if ((M2C_FIELD(this->unkC, CharacterGraphNode **, 0xA80)->GetLinkInfo(M2C_FIELD(this->unkC, CharacterGraphNode **, 0xA80)->GetNextNode()) == 9) && (temp_r3_5574 = this->unkC, ((M2C_FIELD(M2C_FIELD(temp_r3_5574, void **, 0x44), u8 (**)(Character *), 0x160)(temp_r3_5574) == 0) == 0))) {
            AddGoal_Fly();
        } else {
            AddGoal_Run();
        }
        this->unk95 |= 0x40;
    }
}
