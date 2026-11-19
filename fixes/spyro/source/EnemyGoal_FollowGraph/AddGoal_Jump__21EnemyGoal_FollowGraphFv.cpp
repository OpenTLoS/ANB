void EnemyGoal_FollowGraph::AddGoal_Jump() {
    Character *temp_r4_3723;
    Character *temp_r4_3729;
    CharacterGraphNode *temp_r0_3725;
    SB2 *temp_r3_3745;

    if (IsPresent(0x29) == 0) {
        temp_r4_3723 = this->unkC;
        temp_r0_3725 = temp_r4_3723->unk640->unk448;
        if (temp_r0_3725 != NULL) {
            M2C_FIELD(temp_r4_3723, CharacterGraphNode **, 0xA80) = temp_r0_3725;
            temp_r4_3729 = this->unkC;
            M2C_FIELD(temp_r4_3729, CharacterGraphNode **, 0xA84) = temp_r4_3729->unk640->unk44C;
        }
        AddSubgoalToFront((Goal<Enemy> *) this->unk2C);
        this->unkC->StopMovement(1U);
        this->unkC->unk640->GraphFollowingOff();
        temp_r3_3745 = this->unkC->unk640;
        temp_r3_3745->unk464 &= ~0x80;
    }
    M2C_FIELD(this->unkC, s32 *, 0xA8C) = 0;
}
