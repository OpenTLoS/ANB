void Enemy::TestForSpikes() {
    s32 spC;
    s32 sp8;

    if (((s32) this->unk110.unk16C > 0) && (this->unk110.unk4C & 0x80)) {
        spC = 0;
        sp8 = 0xE0;
        Message((MKMessage *) &sp8);
    }
}
