void MKPackage_Load(char *arg0, bool arg1) {
    MKHeap *temp_ret_825;
    PackageQueueInfo *var_r3_901;
    s32 temp_r4_930;
    s32 temp_r30_892;
    s32 temp_ret_856;
    s32 var_r3_927;
    s8 *temp_r3_872;
    u8 temp_r7_834;
    void MKPackage_LoadInternal(bool);

    temp_ret_825 = MKHeap::Current();
    temp_r7_834 = *(s32 *) MKHeap::tempMemOverride > 0;
    pHeapToLoadInto = temp_ret_825;
    bTempMemBeingUsed = temp_r7_834;
    *binaryPackageName = 0;
    pPackageText = NULL;
    packageTextSize = -1U;
    strncpy((char *) packageName, (const char *) Str_Printf("%s.pkg", arg0), 0x20U);
    if (((u8) gDisablePackages != 0) || (temp_ret_856 = MKArchive_Exists((const char *) packageName, (int *) &packageTextSize), (((u8) temp_ret_856) == 0)) || ((s32) packageTextSize == 0)) {
        MKPackage_LoadInternal(arg1);
        return;
    }
    temp_r3_872 = Str_Printf("%s.bpk", arg0);
    if ((u8) MKArchive_Exists((const char *) temp_r3_872, NULL) != 0) {
        MKHeap::ActivateTempMemOverride();
        if ((u8) MKArchive_RegisterArchive((const char *) temp_r3_872, arg1) != 0) {
            strcpy((char *) binaryPackageName, (const char *) temp_r3_872);
        }
        MKHeap::DeactivateTempMemOverride();
    }
    temp_r30_892 = packageTextSize + 1;
    if (MKHeap::Current() != NULL) {
        var_r3_901 = (PackageQueueInfo *) (((MKHeap *) (MKHeap::Main()))->TAlloc(temp_r30_892, NULL, 0, 0U));
    } else {
        var_r3_901 = malloc(temp_r30_892);
    }
    pPackageText = (s8 *) var_r3_901;
    if (arg1 == 0) {
        MKArchive_Load((const char *) packageName, (int *) &packageTextSize, var_r3_901, -1);
        pPackageText[packageTextSize] = 0;
        MKPackage_LoadInternal(arg1);
        return;
    }
    temp_r4_930 = 1;
    var_r3_927 = 2;
    packageState = temp_r4_930;
    if ((s8) (u8) *binaryPackageName != 0) {
        var_r3_927 = temp_r4_930;
    }
    asyncState = var_r3_927;
}
