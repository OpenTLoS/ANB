void MKPackage_LoadDynamic(char *arg0, bool arg1, char *arg2) {
    PackageQueueInfo *var_r3_784;
    s32 temp_r30_775;
    s32 temp_r5_776;
    u32 temp_r3_773;
    void MKPackage_LoadInternal(bool);

    pHeapToLoadInto = MKHeap::Current();
    *binaryPackageName = 0;
    temp_r5_776 = *(s32 *) MKHeap::tempMemOverride;
    bTempMemBeingUsed = temp_r5_776 > 0;
    temp_r3_773 = strlen(arg0);
    packageTextSize = temp_r3_773;
    temp_r30_775 = temp_r3_773 + 1;
    if (MKHeap::Current() != NULL) {
        var_r3_784 = (PackageQueueInfo *) (((MKHeap *) (MKHeap::Main()))->TAlloc(temp_r30_775, NULL, 0, 0U));
    } else {
        var_r3_784 = malloc(temp_r30_775);
    }
    pPackageText = (s8 *) var_r3_784;
    strcpy((char *) var_r3_784, arg0);
    if (arg2 == NULL) {
        strcpy((char *) packageName, "<Dynamic>");
    } else {
        strcpy((char *) packageName, arg2);
    }
    MKPackage_LoadInternal(arg1);
}
