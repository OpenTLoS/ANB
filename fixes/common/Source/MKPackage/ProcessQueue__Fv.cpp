void ProcessQueue(void) {
    s32 temp_r4_305;
    s32 temp_r31_301;
    void RemoveFromQueue(PackageQueueInfo *);

    if (((s32) activeHandle == 0) && ((s32) queueCount > 0)) {
        do {
            RemoveFromQueue(pQueue);
        } while (((s32) queueCount > 0) && ((u8) pQueue->unk129 != 0));
        if ((s32) queueCount != 0) {
            activeHandle = pQueue->unk0;
            pQueue->unk124->Push();
            temp_r4_305 = *(s32 *) MKHeap::tempMemOverride;
            temp_r31_301 = temp_r4_305 > 0;
            ((MKHeap *) (u32) pQueue->unk128)->SetTempMemOverrideStatus((bool) temp_r4_305);
            if (pQueue->unk24 != 0) {
                QInterface = 0;
                MKPackage_LoadDynamic((char *) &pQueue->unk24, 1, (char *) &pQueue->unk4);
                QInterface = 1;
            } else {
                QInterface = 0;
                MKPackage_Load((char *) &pQueue->unk4, 1);
                QInterface = 1;
            }
            ((MKHeap *) temp_r31_301)->SetTempMemOverrideStatus(1);
            MKHeap::Pop();
        }
    }
}
