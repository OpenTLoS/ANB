void CynderTier1::Message(MKMessage *arg0) {
    Ball *temp_r0_1877;

    if (((s32) arg0->unk0 == 4) && ((temp_r0_1877 = this->unkB1C) != NULL)) {
        temp_r0_1877->Message(arg0);
    } else {
        Enemy::Message(arg0);
    }
}
