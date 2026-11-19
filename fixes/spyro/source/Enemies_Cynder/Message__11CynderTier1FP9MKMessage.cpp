void CynderTier1::Message(MKMessage *arg0) {
    Ball *temp_r0_1877;

    switch ((s32) arg0->unk0) {
    case 4:
        temp_r0_1877 = this->unkB1C;
        if (temp_r0_1877 != NULL) {
            temp_r0_1877->Message(arg0);
            break;
        }
    default:
        Enemy::Message(arg0);
        break;
    }
}
