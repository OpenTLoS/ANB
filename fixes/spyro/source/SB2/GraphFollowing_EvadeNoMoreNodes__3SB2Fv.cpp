void SB2::GraphFollowing_EvadeNoMoreNodes() {
    s32 msgA[5];
    s32 msgB[5];
    Character *temp_r3_1652;
    Character *temp_r3_1668;
    CharacterGraphNode *temp_r6_1638;
    s32 temp_r5_1647;
    CharacterGraphNode *temp_r3_1650;

    if ((u8) this->unk458 == 0) {
        this->unk448->SendArriveMessage();
        temp_r6_1638 = this->unk448;
        if (((u8) temp_r6_1638->unk80 >> 7U) & 1) {
            msgA[1] = 0;
            temp_r3_1650 = this->unk44C;
            temp_r5_1647 = temp_r6_1638->unk44;
            msgA[0] = 0x93;
            msgA[2] = temp_r5_1647;
            msgA[3] = (s32) temp_r3_1650;
            msgA[4] = (s32) temp_r6_1638;
            temp_r3_1652 = this->unk0;
            M2C_FIELD(M2C_FIELD(temp_r3_1652, void **, 0x44), void (**)(Character *, MKMessage *, s32), 0x2c)(temp_r3_1652, (MKMessage *) msgA, temp_r5_1647);
        } else {
            msgB[1] = 0;
            msgB[0] = 0x93;
            msgB[2] = 1;
            msgB[3] = 0;
            msgB[4] = (s32) temp_r6_1638;
            temp_r3_1668 = this->unk0;
            M2C_FIELD(M2C_FIELD(temp_r3_1668, void **, 0x44), void (**)(Character *, MKMessage *, s32), 0x2c)(temp_r3_1668, (MKMessage *) msgB, 0);
        }
        this->unk458 = 1;
    }
    if (((u8) this->unk464 >> 4U) & 1) {
        this->unk0->SetDesiredSpeed(0.0f);
    }
}
