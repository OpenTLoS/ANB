extern "C" void *malloc(unsigned long);

void MKGrass_AddModel(MKModel *arg0) {
    s32 var_r30_882;
    s32 var_r29_883;
    s8 *var_r28_890;
    u8 *temp_r0_893;
    u8 *temp_r0_923;
    u8 *var_r27_910;
    u8 *var_r3_903;
    u8 *var_r3_933;
    void ***temp_r3_876;
    u8 *temp_r31_869;

    if ((s32) gnGrassTypes != 0) {
        if ((u32) M2C_FIELD(M2C_FIELD(arg0->unk0, void **, 0x30), u32 *, 0x24) == 0U) {
            MKGrass_ProcessGrassStripData(arg0);
        }
        temp_r31_869 = M2C_FIELD(M2C_FIELD(arg0->unk0, void **, 0x30), u8 **, 0x24);
        if (temp_r31_869 != NULL) {
            M2C_FIELD(temp_r31_869, s32 *, 0) = (s32) (M2C_FIELD(temp_r31_869, s32 *, 0) + 1);
            temp_r3_876 = (void ***) ((u8 *) grassModelsList - 4);
            grassModelsList = temp_r3_876;
            *temp_r3_876 = (void **) arg0;
            if ((s32) M2C_FIELD(temp_r31_869, s32 *, 0) == 1) {
                var_r30_882 = 0;
                var_r29_883 = 0;
                while (var_r30_882 < (s32) M2C_FIELD(temp_r31_869, s32 *, 4)) {
                    var_r28_890 = (s8 *) gpGrassTypes + ((s32) M2C_FIELD(temp_r31_869, u16 *, var_r29_883 + 8) * 0x30);
                    while (var_r28_890 != NULL) {
                        temp_r0_893 = M2C_FIELD(var_r28_890, u8 **, 0x2C);
                        if (temp_r0_893 == NULL) {
                            if (MKHeap::Current() != NULL) {
                                var_r3_903 = (u8 *) (((MKHeap *) (MKHeap::Current()))->Alloc(0x810, NULL, 0));
                            } else {
                                var_r3_903 = (u8 *) malloc((unsigned long) 0x810);
                            }
                            M2C_FIELD(var_r28_890, u8 **, 0x2C) = var_r3_903;
                            var_r27_910 = var_r3_903;
                        } else {
                            var_r27_910 = temp_r0_893;
                            while (var_r27_910 != NULL) {
                                if ((s32) M2C_FIELD(var_r27_910, s32 *, 0x20) == *(s32 *) MKResource::sWorkingChunkID) {
                                    var_r27_910 = NULL;
                                    break;
                                }
                                temp_r0_923 = M2C_FIELD(var_r27_910, u8 **, 0x80C);
                                if (temp_r0_923 == NULL) {
                                    if (MKHeap::Current() != NULL) {
                                        var_r3_933 = (u8 *) (((MKHeap *) (MKHeap::Current()))->Alloc(0x810, NULL, 0));
                                    } else {
                                        var_r3_933 = (u8 *) malloc((unsigned long) 0x810);
                                    }
                                    M2C_FIELD(var_r27_910, u8 **, 0x80C) = var_r3_933;
                                    var_r27_910 = var_r3_933;
                                    break;
                                }
                                var_r27_910 = temp_r0_923;
                            }
                        }
                        if (var_r27_910 != NULL) {
                            memset(var_r27_910, 0, 0x810U);
                            strncpy((char *) var_r27_910, (const char *) var_r28_890, 0x1FU);
                            M2C_FIELD(var_r27_910, s32 *, 0x20) = *(s32 *) MKResource::sWorkingChunkID;
                        }
                        var_r28_890 = M2C_FIELD(var_r28_890, s8 **, 0x20);
                    }
                    var_r30_882 += 1;
                    var_r29_883 += 8;
                }
            }
        }
    }
}
