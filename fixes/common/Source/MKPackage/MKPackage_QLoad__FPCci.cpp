s32 MKPackage_QLoad(const char *arg0, int arg1) {
    s32 temp_r0_193;
    s32 temp_r3_200;
    s32 temp_r5_201;
    s8 *temp_r6_202;
    void *temp_r31_197;
    void ProcessQueue(void);

    temp_r5_201 = queueCount;
    temp_r6_202 = (s8 *)pQueue;
    temp_r0_193 = temp_r5_201 * 0x12C;
    queueCount = temp_r5_201 + 1;
    temp_r31_197 = temp_r6_202 + temp_r0_193;
    memset(temp_r31_197, 0, 0x12CU);
    temp_r3_200 = nextQueueHandle;
    nextQueueHandle = temp_r3_200 + 1;
    M2C_FIELD(temp_r31_197, s32 *, 0) = temp_r3_200;
    if ((s32) nextQueueHandle == 0) {
        nextQueueHandle += 1;
    }
    strcpy((char *)(((u8 *) temp_r31_197) + 4), arg0);
    M2C_FIELD(temp_r31_197, MKHeap **, 0x124) = MKHeap::Current();
    M2C_FIELD(temp_r31_197, s8 *, 0x128) = (s8) (*(s32 *) MKHeap::tempMemOverride > 0);
    ProcessQueue();
    return M2C_FIELD(temp_r31_197, s32 *, 0);
}
