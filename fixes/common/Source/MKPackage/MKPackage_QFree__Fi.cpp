s32 MKPackage_QFree(int arg0) {
    PackageQueueInfo *temp_r3_36;
    s32 temp_r3_28;
    s32 var_r31_22;
    PackageQueueInfo *FindQueuedPackage(int);
    void RemoveFromQueue(PackageQueueInfo *);
    void ProcessQueue(void);

    var_r31_22 = 0;
    if (arg0 == (s32) activeHandle) {
        QInterface = 0;
        temp_r3_28 = MKPackage_Free();
        QInterface = 1;
        var_r31_22 = temp_r3_28;
        activeHandle = 0;
    }
    temp_r3_36 = FindQueuedPackage(arg0);
    if (temp_r3_36 != NULL) {
        RemoveFromQueue(temp_r3_36);
    }
    ProcessQueue();
    return var_r31_22;
}
