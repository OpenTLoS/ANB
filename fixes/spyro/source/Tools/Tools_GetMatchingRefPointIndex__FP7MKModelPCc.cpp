extern "C" s32 stricmp(const char *, const char *);
u16 Tools_GetMatchingRefPointIndex(MKModel *arg0, const char *arg1) {
    s16 temp_r31_3081;
    u16 var_r30_3082;
    s8 *var_r29_3087;

    temp_r31_3081 = MKModel_GetNmbrOfRefPoints(arg0);
    for (var_r30_3082 = 0; var_r30_3082 < temp_r31_3081; var_r30_3082++) {
        for (var_r29_3087 = MKModel_GetRefPointName(arg0, (s32) var_r30_3082); *var_r29_3087 != 0; var_r29_3087++) {
            if (stricmp((const char *) var_r29_3087, arg1) == 0) {
                return var_r30_3082;
            }
        }
    }
    return 0xFFFFU;
}
