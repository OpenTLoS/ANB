void MKZRequest_DeinitModule() {
    s32 var_r28_288;
    s32 var_r31_290;
    void *temp_r29_295;
    void *temp_r29_315;

    if (pMKZRequest_RequestList != NULL) {
        var_r28_288 = 0;
        var_r31_290 = 0;
        goto cond_6;
loop_6:
        temp_r29_295 = *(void **) ((u8 *) pMKZRequest_RequestList + (var_r31_290 + 0x20));
        if (MKHeap::Current() != NULL) {
            ((MKHeap *) (MKHeap::Current()))->Free(temp_r29_295, NULL, 0);
        } else {
            free(temp_r29_295);
        }
        var_r28_288 += 1;
        var_r31_290 += 0x28;
cond_6:
        if (var_r28_288 < (s32) M2C_FIELD(&gMKDefaults, s32 *, 0x98)) {
            goto loop_6;
        }
        temp_r29_315 = pMKZRequest_RequestList;
        if (MKHeap::Current() != NULL) {
            ((MKHeap *) (MKHeap::Current()))->Free(temp_r29_315, NULL, 0);
        } else {
            free(temp_r29_315);
        }
        pMKZRequest_RequestList = NULL;
    }
}
