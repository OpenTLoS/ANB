void MKPackage_QCancel(int arg0) {
    PackageQueueInfo *temp_r3_66;
    PackageQueueInfo *FindQueuedPackage(int);

    if (arg0 == (s32) activeHandle) {
        QInterface = 0;
        MKPackage_Cancel();
        QInterface = 1;
        return;
    }
    temp_r3_66 = FindQueuedPackage(arg0);
    if (temp_r3_66 != NULL) {
        temp_r3_66->unk129 = 1;
    }
}
