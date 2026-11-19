extern "C" s32 stricmp(const char *, const char *);
u16 Tools_GetMatchingNodeIndex(MKModel *arg0, const char *arg1) {
    s32 temp_r31_3132;
    s8 *var_r30_3140;
    u16 var_r29_3133;

    temp_r31_3132 = MKModel_GetAnimation(arg0)->GetNmbrOfNodes();
    for (var_r29_3133 = 0; var_r29_3133 < temp_r31_3132; var_r29_3133++) {
        for (var_r30_3140 = (s8 *) MKModel_GetAnimation(arg0)->GetNodeName((s32) var_r29_3133); *var_r30_3140 != 0; var_r30_3140++) {
            if (stricmp((const char *) var_r30_3140, arg1) == 0) {
                return var_r29_3133;
            }
        }
    }
    return 0xFFFFU;
}
