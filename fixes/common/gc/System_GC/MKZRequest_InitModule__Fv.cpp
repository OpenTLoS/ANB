void MKZRequest_InitModule() {
    s32 temp_r0_397;
    s32 temp_r30_351;
    s32 var_r29_366;
    s32 var_r30_368;
    u8 *base_368;
    void *var_r3_359;
    void *var_r3_390;

    temp_r30_351 = M2C_FIELD(&gMKDefaults, s32 *, 0x98) * 0x28;
    if (MKHeap::Current() != NULL) {
        var_r3_359 = ((MKHeap *) (MKHeap::Current()))->Alloc(temp_r30_351, NULL, 0);
    } else {
        var_r3_359 = malloc(temp_r30_351);
    }
    pMKZRequest_RequestList = var_r3_359;
    var_r29_366 = 0;
    var_r30_368 = 0;
    goto cond_8;
loop_8:
    base_368 = (u8 *) pMKZRequest_RequestList;
    *(f32 *) (base_368 + var_r30_368) = 0.0f;
    *(f32 *) (base_368 + (var_r30_368 + 0x4)) = 0.0f;
    *(f32 *) (base_368 + (var_r30_368 + 0x8)) = 0.0f;
    base_368 = (u8 *) pMKZRequest_RequestList;
    *(f32 *) (base_368 + (var_r30_368 + 0x10)) = 0.0f;
    base_368 = (u8 *) pMKZRequest_RequestList;
    *(u8 *) (base_368 + (var_r30_368 + 0x14)) = 0;
    if (MKHeap::Current() != NULL) {
        var_r3_390 = ((MKHeap *) (MKHeap::Current()))->Alloc(0x100, NULL, 0);
    } else {
        var_r3_390 = malloc(0x100);
    }
    temp_r0_397 = var_r30_368 + 0x20;
    base_368 = (u8 *) pMKZRequest_RequestList;
    *(void **) (base_368 + temp_r0_397) = var_r3_390;
    base_368 = (u8 *) pMKZRequest_RequestList;
    memset(*(void **) (base_368 + temp_r0_397), 0, 0x100U);
    var_r29_366 += 1;
    var_r30_368 += 0x28;
cond_8:
    if (var_r29_366 < (s32) M2C_FIELD(&gMKDefaults, s32 *, 0x98)) {
        goto loop_8;
    }
}
