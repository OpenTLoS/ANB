extern "C" Matrix *malloc(u32);

void MKShadow_InitModule() {
    u32 RoundUp(int, int);
    Matrix *var_r3_1178;
    u32 temp_r31_1169;

    RoundUp((M2C_FIELD(&gMKDefaults, s32 *, 0x50) + 1) * 0x10, 0x20);
    temp_r31_1169 = RoundUp(M2C_FIELD(&gMKDefaults, s32 *, 0x54) * 8, 0x20);
    pShadowVertexBuffer = (void *)0xE0000000;
    if (MKHeap::Current() != NULL) {
        var_r3_1178 = (Matrix *)(((MKHeap *)(MKHeap::Current()))->Alloc((s32)temp_r31_1169, NULL, 0));
    } else {
        var_r3_1178 = malloc(temp_r31_1169);
    }
    pShadowEdgeResultBuffer = var_r3_1178;
}
