extern "C" void *malloc(unsigned long);
extern "C" void free(void *);
extern "C" s32 stricmp(const char *, const char *);

void MKGrass_ProcessGrassStripData(MKModel *arg0) {
    s32 var_r31_total;
    const char *sp8;
    s32 temp_r3_550;
    MeshChunkExplorer *temp_r21_591;
    s32 temp_r24_512;
    s16 temp_r26_493;
    s16 var_r22_593;
    s32 temp_r24_492;
    s32 var_r23_534;
    s32 var_r28_530;
    s32 var_r28_592;
    u8 *temp_r23_603;
    u8 *temp_r5_600;
    u8 *var_r24_576;
    u8 *var_r26_590;
    u8 *var_r3_502;
    u8 *var_r3_521;

    var_r31_total = 0;
    temp_r24_492 = gnGrassTypes;
    temp_r26_493 = MKModel_GetNmbrOfMaterials(arg0);
    if (MKHeap::Current() != NULL) {
        var_r3_502 = (u8 *) (((MKHeap *) (MKHeap::Main()))->TAlloc(temp_r24_492, NULL, 0, 0U));
    } else {
        var_r3_502 = (u8 *) malloc((unsigned long) temp_r24_492);
    }
    temp_r24_512 = MKModel_GetNmbrOfSubObjects(arg0, (SubObjectType) 0);
    if (MKHeap::Current() != NULL) {
        var_r3_521 = (u8 *) (((MKHeap *) (MKHeap::Main()))->TAlloc(temp_r24_512, NULL, 0, 0U));
    } else {
        var_r3_521 = (u8 *) malloc((unsigned long) temp_r24_512);
    }
    var_r28_530 = 0;
    memset(var_r3_502, 0, (u32) gnGrassTypes);
    var_r23_534 = 0;
    while (var_r23_534 < temp_r26_493) {
        MKMaterial_GetEffectType(MKModel_GetMaterial(arg0, var_r23_534, 0U), &sp8);
        if (stricmp(sp8, "Grass") == 0) {
            temp_r3_550 = (s32) MKGrass_GetGrassTypeId(sp8);
            if (temp_r3_550 >= 0) {
                if ((u8) var_r3_502[temp_r3_550] == 0) {
                    var_r28_530 += 1;
                }
                var_r3_502[temp_r3_550] = 1;
            }
        }
        var_r23_534 += 1;
    }
    if (var_r28_530 != 0) {
        if (MKHeap::Current() != NULL) {
            var_r24_576 = (u8 *) (((MKHeap *) (MKHeap::Current()))->Alloc(((var_r28_530 - 1) * 8) + 0x10, NULL, 0));
        } else {
            var_r24_576 = (u8 *) malloc((unsigned long) (((var_r28_530 - 1) * 8) + 0x10));
        }
        M2C_FIELD(var_r24_576, s32 *, 0) = 0;
        M2C_FIELD(var_r24_576, s32 *, 4) = var_r28_530;
        temp_r21_591 = ((MeshChunkExplorer *(*)(const MKModel *)) MKModel_ExploreBegin)(arg0);
        var_r26_590 = var_r3_502;
        var_r28_592 = 0;
        var_r22_593 = 0;
        while (var_r22_593 < (s32) gnGrassTypes) {
            if ((u8) *var_r26_590 != 0) {
                temp_r5_600 = &var_r24_576[var_r28_592];
                M2C_FIELD(temp_r5_600, s16 *, 8) = var_r22_593;
                temp_r23_603 = temp_r5_600 + 8;
                M2C_FIELD(temp_r5_600, s16 *, 0xA) = 0;
                CreateGrassStripData(arg0, temp_r21_591, (GrassUsedType *) temp_r23_603);
                var_r31_total += OptimiseGrassTypeData(arg0, (GrassUsedType *) temp_r23_603);
                var_r28_592 += 8;
            }
            var_r22_593 += 1;
            var_r26_590 += 1;
        }
        M2C_FIELD(M2C_FIELD(arg0->unk0, void **, 0x30), u8 **, 0x24) = var_r24_576;
        MKModel_ExploreEnd(temp_r21_591);
    }
    if (MKHeap::Current() != NULL) {
        ((MKHeap *) (MKHeap::Main()))->TFree(var_r3_502, NULL, 0);
    } else {
        free((void *) var_r3_502);
    }
    if (MKHeap::Current() != NULL) {
        ((MKHeap *) (MKHeap::Main()))->TFree(var_r3_521, NULL, 0);
        return;
    }
    free((void *) var_r3_521);
}
