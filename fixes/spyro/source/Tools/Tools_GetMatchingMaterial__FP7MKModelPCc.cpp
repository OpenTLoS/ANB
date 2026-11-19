extern "C" s32 stricmp(const char *, const char *);
MKMaterial *Tools_GetMatchingMaterial(MKModel *arg0, const char *arg1) {
    MKMaterial *temp_r3_56;
    s32 temp_r31_49;
    s32 var_r29_50;

    if (arg1 != NULL) {
        temp_r31_49 = ((s32 (*)(const MKModel *)) MKModel_GetNmbrOfMaterials)(arg0);
        for (var_r29_50 = 0; var_r29_50 < temp_r31_49; var_r29_50++) {
            temp_r3_56 = MKModel_GetMaterial(arg0, var_r29_50, 1U);
            if (stricmp((const char *) MKMaterial_GetName(temp_r3_56), arg1) == 0) {
                return temp_r3_56;
            }
        }
    }
    return NULL;
}
