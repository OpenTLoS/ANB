PackageQueueInfo *FindQueuedPackage(int arg0) {
    s32 var_r4;
    s32 count;
    s8 *base;

    var_r4 = 0;
    count = queueCount;
    base = (s8 *)pQueue;
    if (count > 0) {
        do {
            if (arg0 == *(s32 *)(base + var_r4)) {
                return (PackageQueueInfo *)(base + var_r4);
            }
            var_r4 += 0x12C;
        } while (--count != 0);
    }
    return NULL;
}
