void MKCollisionManager::Deinit() {
    s32 var_r28_3012;
    s32 var_r31_3013;
    void *var_r29_3017;
    void *temp_r30_3020;
    void **temp_r3_3022;
    void *var_r29_3036;
    void *temp_r27_3039;
    void **temp_r3_3041;
    MKHeap *temp_r30_3060;
    s8 *var_r27_3074;
    s8 *temp_r28_3087;
    void **temp_r3_3077;

    var_r28_3012 = 0;
    var_r31_3013 = 0;
    do {
        var_r29_3017 = M2C_FIELD(this->unk2C, void **, var_r31_3013 + 4);
        while (var_r29_3017 != (void *) ((s8 *) this->unk2C + var_r31_3013)) {
            temp_r30_3020 = var_r29_3017;
            var_r29_3017 = M2C_FIELD(var_r29_3017, void **, 4);
            temp_r3_3022 = M2C_FIELD(temp_r30_3020, void ***, 8);
            M2C_FIELD(*temp_r3_3022, M2C_UNK (**)(void **), 8)(temp_r3_3022);
            operator delete(M2C_FIELD(temp_r30_3020, void ***, 8));
        }
        var_r29_3036 = M2C_FIELD(this->unk2C, void **, var_r31_3013 + 0x10);
        while (var_r29_3036 != (void *) ((s8 *) this->unk2C + var_r31_3013 + 0xC)) {
            temp_r27_3039 = var_r29_3036;
            var_r29_3036 = M2C_FIELD(var_r29_3036, void **, 4);
            temp_r3_3041 = M2C_FIELD(temp_r27_3039, void ***, 8);
            M2C_FIELD(*temp_r3_3041, M2C_UNK (**)(void **), 8)(temp_r3_3041);
            operator delete(M2C_FIELD(temp_r27_3039, void ***, 8));
        }
        var_r28_3012 += 1;
        var_r31_3013 += 0x18;
    } while (var_r28_3012 < 0x400);
    this->unk30 = NULL;
    this->unk28 = NULL;
    temp_r30_3060 = this->unk2C;
    if (MKHeap::Current() != NULL) {
        ((MKHeap *) (MKHeap::Current()))->Free(temp_r30_3060, NULL, 0);
    } else {
        free(temp_r30_3060);
    }
    var_r27_3074 = this->unk24;
    while (var_r27_3074 != NULL) {
        temp_r3_3077 = M2C_FIELD(var_r27_3074, void ***, 0x20);
        if (temp_r3_3077 != NULL) {
            M2C_FIELD(*temp_r3_3077, M2C_UNK (**)(void **), 8)(temp_r3_3077);
            operator delete(M2C_FIELD(var_r27_3074, void ***, 0x20));
        }
        temp_r28_3087 = M2C_FIELD(var_r27_3074, s8 **, 0x28);
        operator delete(var_r27_3074);
        var_r27_3074 = temp_r28_3087;
    }
}
