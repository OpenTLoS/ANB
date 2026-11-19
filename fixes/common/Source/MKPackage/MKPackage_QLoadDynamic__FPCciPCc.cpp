s32 MKPackage_QLoadDynamic(const char *arg0, int arg1, const char *arg2) {
    s32 temp_r0_135;
    s32 temp_r3_142;
    void *temp_r31_139;
    void ProcessQueue(void);

    temp_r0_135 = queueCount * 0x12C;
    queueCount += 1;
    temp_r31_139 = (s8 *)pQueue + temp_r0_135;
    memset(temp_r31_139, 0, 0x12CU);
    temp_r3_142 = nextQueueHandle;
    nextQueueHandle = temp_r3_142 + 1;
    M2C_FIELD(temp_r31_139, s32 *, 0) = temp_r3_142;
    if ((s32) nextQueueHandle == 0) {
        nextQueueHandle += 1;
    }
    strcpy((char *)(((u8 *) temp_r31_139) + 4), (arg2 != NULL) ? arg2 : "<Dynamic>");
    strncpy((char *)(((u8 *) temp_r31_139) + 0x24), arg0, 0xFFU);
    M2C_FIELD(temp_r31_139, MKHeap **, 0x124) = MKHeap::Current();
    M2C_FIELD(temp_r31_139, s8 *, 0x128) = (s8) (*(s32 *) MKHeap::tempMemOverride > 0);
    ProcessQueue();
    return M2C_FIELD(temp_r31_139, s32 *, 0);
}
