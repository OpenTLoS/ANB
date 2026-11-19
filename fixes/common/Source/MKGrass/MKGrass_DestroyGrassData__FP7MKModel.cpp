void MKGrass_DestroyGrassData(MKModel *arg0) {
    void *temp_r30;
    s32 var_r31;
    s32 var_r29;

    var_r29 = 0;
    var_r31 = 0;
    temp_r30 = M2C_FIELD(M2C_FIELD(arg0->unk0, void **, 0x30), void **, 0x24);
    while (var_r31 < *(s32 *) ((u8 *) temp_r30 + 4)) {
        ((MKHeap *) *(void **) ((u8 *) temp_r30 + var_r29 + 0xC))->FreeFromAnyHeap(NULL, NULL, 0);
        var_r31 += 1;
        var_r29 += 8;
    }
    ((MKHeap *) temp_r30)->FreeFromAnyHeap(NULL, NULL, 0);
    M2C_FIELD(M2C_FIELD(arg0->unk0, void **, 0x30), s32 *, 0x24) = 0;
}
