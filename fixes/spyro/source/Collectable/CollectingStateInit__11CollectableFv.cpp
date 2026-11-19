void Collectable::CollectingStateInit() {
    MKHeap *temp_r5_1292;
    s32 temp_r3_1309;

    temp_r5_1292 = this->unk124;
    if (((s32) M2C_FIELD(temp_r5_1292, s32 *, 0xBC) > -1) && (M2C_FIELD(&gb, f32 *, 0x30C) >= temp_r5_1292->unkA0)) {
        temp_r5_1292->unkA0 = M2C_FIELD(&gb, f32 *, 0x30C) + 0.05f;
        temp_r3_1309 = PlayCollectSound();
        if ((M2C_FIELD(this->unk124, s32 *, 0x9C) & 0x80) && (temp_r3_1309 > 0)) {
            Sound_MusicDuckVolume(0U, temp_r3_1309, 0xF);
        }
    }
    this->unk121 = 0;
    CollectEffects();
}
