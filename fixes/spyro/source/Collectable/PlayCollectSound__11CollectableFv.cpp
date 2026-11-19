s32 Collectable::PlayCollectSound() {
    s32 temp_r3_817;

    temp_r3_817 = M2C_FIELD(this->unk124, s32 *, 0xBC);
    if (temp_r3_817 != 0) {
        return KDSound_Play(temp_r3_817, 0U, -1);
    }
    return 0;
}
