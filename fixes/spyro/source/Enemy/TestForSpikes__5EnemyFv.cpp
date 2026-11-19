void Enemy::TestForSpikes() {
    s32 sp8[2];

    if (((s32) this->unk110.unk16C > 0) && (this->unk110.unk4C & 0x80)) {
        sp8[1] = 0;
        sp8[0] = 0xE0;
        Message((MKMessage *) sp8);
    }
}
