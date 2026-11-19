void EnemyGoal_GraphTurn::Terminate() {
    Enemy *temp_r6_1280;
    SB2 *temp_r3_1289;

    temp_r6_1280 = (Enemy *) this->unkC;
    temp_r6_1280->unk640->GraphFollowingOn((CharacterGraphNode *) temp_r6_1280->unkA80, temp_r6_1280->unkA84, (GraphFollowBehaviours) temp_r6_1280->unkA90, &temp_r6_1280->unk870);
    temp_r3_1289 = this->unkC->unk640;
    temp_r3_1289->unk464 |= 0x80;
}
