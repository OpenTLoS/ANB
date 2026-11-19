extern "C" s32 stricmp(const char *, const char *);
u16 Tools_GetMatchingSubObjectIndex(SubObjectType arg0, MKModel *arg1, const char *arg2) {
    s32 temp_r31_3030;
    u16 var_r30_3031;
    s8 *var_r29_3037;

    temp_r31_3030 = MKModel_GetNmbrOfSubObjects(arg1, arg0);
    for (var_r30_3031 = 0; var_r30_3031 < temp_r31_3030; var_r30_3031++) {
        var_r29_3037 = MKModel_GetSubObjectName(arg1, arg0, (s32) var_r30_3031);
        while (*var_r29_3037 != 0) {
            if (stricmp((const char *) var_r29_3037, arg2) == 0) {
                return var_r30_3031;
            }
            var_r29_3037++;
        }
    }
    return 0xFFFFU;
}
