void UpdateDebugMenus();

void MKGrass_LevelDeinit() {
    MKModel *temp_r3_1655;
    MKHeap *temp_r3_1649;
    MKHeap *var_r29_1625;
    MKHeap *var_r4_1621;
    s32 var_r30_1615;
    s32 var_r31_1616;
    void ***temp_r3_1597;
    void ***var_r31_1591;
    void **temp_r3_1612;
    void *temp_r4_1594;

    var_r31_1591 = grassModelsList;
    temp_r3_1612 = *var_r31_1591;
    while (temp_r3_1612 != NULL) {
        temp_r4_1594 = *temp_r3_1612;
        if (temp_r4_1594 == NULL) {
            temp_r3_1597 = grassModelsList;
            grassModelsList = (void ***) ((u8 *) temp_r3_1597 + 4);
            *var_r31_1591 = *temp_r3_1597;
        } else if ((s32) M2C_FIELD(temp_r4_1594, s32 *, 0x20) == *(s32 *) MKResource::sWorkingChunkID) {
            MKGrass_RemoveModel((MKModel *) temp_r3_1612);
        }
        var_r31_1591 = (void ***) ((u8 *) var_r31_1591 + 4);
        temp_r3_1612 = *var_r31_1591;
    }

    var_r30_1615 = 0;
    var_r31_1616 = 0;
    while (var_r30_1615 < (s32) gnGrassTypes) {
        var_r4_1621 = (MKHeap *) M2C_FIELD((s8 *) gpGrassTypes + var_r31_1616, u8 **, 0x2C);
        if (var_r4_1621 != NULL) {
            var_r29_1625 = NULL;
            if (*(s32 *) MKResource::sWorkingChunkID == (s32) M2C_FIELD(var_r4_1621, s32 *, 0x20)) {
                var_r29_1625 = var_r4_1621;
                M2C_FIELD((s8 *) gpGrassTypes + var_r31_1616, u8 **, 0x2C) = M2C_FIELD(var_r4_1621, u8 **, 0x80C);
            } else if (M2C_FIELD(var_r4_1621, u8 **, 0x80C) != NULL) {
                temp_r3_1649 = (MKHeap *) M2C_FIELD(var_r4_1621, u8 **, 0x80C);
                while (temp_r3_1649 != NULL) {
                    if ((s32) M2C_FIELD(temp_r3_1649, s32 *, 0x20) == *(s32 *) MKResource::sWorkingChunkID) {
                        var_r29_1625 = temp_r3_1649;
                        M2C_FIELD(var_r4_1621, u8 **, 0x80C) = M2C_FIELD(temp_r3_1649, u8 **, 0x80C);
                        break;
                    }
                    var_r4_1621 = temp_r3_1649;
                    temp_r3_1649 = (MKHeap *) M2C_FIELD(var_r4_1621, u8 **, 0x80C);
                }
            }
            if (var_r29_1625 != NULL) {
                temp_r3_1655 = M2C_FIELD(var_r29_1625, MKModel **, 0x9C);
                if (temp_r3_1655 != NULL) {
                    MKModel_Destroy(temp_r3_1655);
                }
                var_r29_1625->FreeFromAnyHeap(NULL, NULL, 0);
            }
        }
        var_r30_1615 += 1;
        var_r31_1616 += 0x30;
    }
    UpdateDebugMenus();
}
