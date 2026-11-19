u8 MKPackage_QIsLoaded(int arg0, float *arg1, int *arg2) {
    PackageQueueInfo *temp_r3_97;
    u8 temp_r3_113;
    PackageQueueInfo *FindQueuedPackage(int);

    if (arg0 != (s32) activeHandle) {
        if (arg1 != NULL) {
            *arg1 = 0.0f;
        }
        if (arg2 != NULL) {
            *arg2 = 0;
        }
        temp_r3_97 = FindQueuedPackage(arg0);
        if ((temp_r3_97 != NULL) && ((u8) temp_r3_97->unk129 != 0)) {
            return 1U;
        }
        return 0U;
    }
    QInterface = 0;
    temp_r3_113 = MKPackage_IsLoaded(arg1, arg2);
    QInterface = 1;
    return temp_r3_113;
}
