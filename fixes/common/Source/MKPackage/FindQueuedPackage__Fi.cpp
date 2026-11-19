PackageQueueInfo *FindQueuedPackage(int arg0) {
    s8 *base;
    s32 count;
    s32 var_r4;

    var_r4 = 0;
    base = (s8 *)pQueue;
    for (count = queueCount; count > 0; count--) {
        if (arg0 == *(s32 *)(base + var_r4)) {
            return (PackageQueueInfo *)(base + var_r4);
        }
        var_r4 += 0x12C;
    }
    return NULL;
}
