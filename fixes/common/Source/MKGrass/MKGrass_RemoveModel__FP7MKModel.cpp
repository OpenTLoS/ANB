void MKGrass_RemoveModel(MKModel *arg0) {
    void ***var_r6;
    void **temp_r0;
    void ***temp_r4;
    s32 *temp_r5;
    MKModel ***var_r6_2;
    MKModel **temp_r4_2;
    MKModel ***temp_r4_3;
    MKModel **temp_r5_2;

    var_r6 = grassModelsList;
    temp_r0 = *var_r6;
    while ((temp_r0 != NULL) && ((MKModel *) temp_r0 != arg0)) {
        var_r6 += 1;
        temp_r0 = *var_r6;
    }
    if (temp_r0 == NULL) {
        var_r6 = NULL;
    }
    if (var_r6 != NULL) {
        temp_r5 = M2C_FIELD(M2C_FIELD(**var_r6, void **, 0x30), s32 **, 0x24);
        *temp_r5 -= 1;
        temp_r4 = grassModelsList;
        grassModelsList = temp_r4 + 1;
        *var_r6 = *temp_r4;
        var_r6_2 = drawQueue;
        temp_r4_2 = *var_r6_2;
        while (temp_r4_2 != NULL) {
            if (arg0 == *temp_r4_2) {
                temp_r4_3 = drawQueue;
                drawQueue = temp_r4_3 + 1;
                temp_r5_2 = *temp_r4_3;
                *temp_r4_3 = *var_r6_2;
                *var_r6_2 = temp_r5_2;
            }
            var_r6_2 += 1;
            temp_r4_2 = *var_r6_2;
        }
    }
}
