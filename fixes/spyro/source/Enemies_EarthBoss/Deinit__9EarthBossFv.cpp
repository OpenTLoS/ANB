void EarthBoss::Deinit() {
    s32 var_r29_1945;
    MKAnimScript *temp_r30_1949;
    s32 var_r31_1946;

    Enemy::Deinit();
    var_r31_1946 = 0;
    var_r29_1945 = 0;
    do {
        temp_r30_1949 = *((MKAnimScript **) (((u8 *) this) + var_r29_1945 + 0xB10));
        if (MKHeap::Current() != NULL) {
            ((MKHeap *) (MKHeap::Current()))->Free(temp_r30_1949, NULL, 0);
        } else {
            free(temp_r30_1949);
        }
        var_r31_1946 += 1;
        var_r29_1945 += 0x48;
    } while (var_r31_1946 < 6);
    KDSound_Stop((int *) &this->unkCE0);
    PhrasePlayer_StopEvent(this->unkCE4);
}
