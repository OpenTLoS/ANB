void SB2::GraphFollowing_PursuitNoMoreNodes() {
    s32 msgA[5];
    s32 msgB[5];
    Character *temp_r3_2645;
    Character *temp_r3_2661;
    CharacterGraphNode *temp_r6_2631;
    s32 temp_r5_2640;
    CharacterGraphNode *temp_r3_2650;

    if ((u8) this->unk458 == 0) {
        this->unk448->SendArriveMessage();
        temp_r6_2631 = this->unk448;
        if (((u8) temp_r6_2631->unk80 >> 7U) & 1) {
            msgA[1] = 0;
            temp_r3_2650 = this->unk44C;
            temp_r5_2640 = temp_r6_2631->unk44;
            msgA[0] = 0x93;
            msgA[2] = temp_r5_2640;
            msgA[3] = (s32) temp_r3_2650;
            msgA[4] = (s32) temp_r6_2631;
            temp_r3_2645 = this->unk0;
            M2C_FIELD(M2C_FIELD(temp_r3_2645, void **, 0x44), void (**)(Character *, MKMessage *, s32), 0x2c)(temp_r3_2645, (MKMessage *) msgA, temp_r5_2640);
        } else {
            msgB[1] = 0;
            msgB[0] = 0x93;
            msgB[2] = 1;
            msgB[3] = 0;
            msgB[4] = (s32) temp_r6_2631;
            temp_r3_2661 = this->unk0;
            M2C_FIELD(M2C_FIELD(temp_r3_2661, void **, 0x44), void (**)(Character *, MKMessage *, s32), 0x2c)(temp_r3_2661, (MKMessage *) msgB, 0);
        }
        this->unk458 = 1;
    }
    if (((u8) this->unk464 >> 4U) & 1) {
        this->unk0->SetDesiredSpeed(0.0f);
    }
}
