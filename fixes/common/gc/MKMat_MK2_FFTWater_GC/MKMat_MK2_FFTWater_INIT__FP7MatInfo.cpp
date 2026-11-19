void *MKMat_MK2_FFTWater_INIT(MatInfo *arg0) {
    Texture *temp_r30_92;
    void *var_r31_80;

    if (MKHeap::Current() != NULL) {
        var_r31_80 = ((MKHeap *) (MKHeap::Current()))->Alloc(0x3C, NULL, 0);
    } else {
        var_r31_80 = malloc(0x3C);
    }
    memset(var_r31_80, 0, 0x3C);
    M2C_FIELD(var_r31_80, MatInfo **, 0x24) = arg0;
    temp_r30_92 = &arg0->unkE8;
    if (((s8) (u8) arg0->unkE8.unk0 != 0) && ((Texture::Find((const char *) temp_r30_92) != NULL) || ((u8) MKArchive_Exists((const char *) Str_Printf("%s%s", temp_r30_92, ".tex"), NULL) != 0))) {
        M2C_FIELD(var_r31_80, s8 **, 0x38) = temp_r30_92->Create(NULL, 0.0f);
    } else {
        M2C_FIELD(var_r31_80, s8 **, 0x38) = ((Texture *) "MKWhite")->Create(NULL, 0.0f);
    }
    return var_r31_80;
}
