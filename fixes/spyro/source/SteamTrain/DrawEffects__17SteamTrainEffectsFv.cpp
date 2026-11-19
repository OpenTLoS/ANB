void SteamTrainEffects::DrawEffects() {
    Matrix sp10;
    M2C_UNK spC;
    s32 var_r29_2891;
    s32 var_r29_2924;
    s32 var_r30_2892;
    s32 var_r30_2925;
    void *temp_r3_2915;
    void *temp_r3_2948;
    void *temp_r5_2907;
    void *temp_r5_2940;

    var_r29_2891 = 0;
    var_r30_2892 = 0;
    do {
        MKModel_GetRefPointMatrix(this->unk4, M2C_FIELD(this, s32 *, var_r30_2892 + 0x1F0), &sp10, 0);
        sp10.Multiply(&sp10, this->unk0);
        temp_r5_2907 = ((u8 *) this->unk1D8) + 0x5C;
        {
            u32 *src = (u32 *) &sp10;
            u32 *dst = (u32 *) (((u8 *) temp_r5_2907) + 4);
            s32 i = 8;
            do {
                dst[0] = src[0];
                dst[1] = src[1];
                src += 2;
                dst += 2;
                i -= 1;
            } while (i != 0);
        }
        temp_r3_2915 = this->unk1D8;
        M2C_FIELD(M2C_FIELD(temp_r3_2915, void **, 0x44), M2C_UNK (**)(void *, void *, void *), 0x28)(temp_r3_2915, &spC + 0x40, ((u8 *) temp_r5_2907) + 0x40);
        var_r29_2891 += 1;
        var_r30_2892 += 4;
    } while (var_r29_2891 < 4);
    var_r29_2924 = 0;
    var_r30_2925 = 0;
    do {
        MKModel_GetRefPointMatrix(this->unk4, M2C_FIELD(this, s32 *, var_r30_2925 + 0x218), &sp10, 0);
        sp10.Multiply(&sp10, this->unk0);
        temp_r5_2940 = ((u8 *) this->unk1E4) + 0x5C;
        {
            u32 *src = (u32 *) &sp10;
            u32 *dst = (u32 *) (((u8 *) temp_r5_2940) + 4);
            s32 i = 8;
            do {
                dst[0] = src[0];
                dst[1] = src[1];
                src += 2;
                dst += 2;
                i -= 1;
            } while (i != 0);
        }
        temp_r3_2948 = this->unk1E4;
        M2C_FIELD(M2C_FIELD(temp_r3_2948, void **, 0x44), M2C_UNK (**)(void *, void *, void *), 0x28)(temp_r3_2948, &spC + 0x40, ((u8 *) temp_r5_2940) + 0x40);
        var_r29_2924 += 1;
        var_r30_2925 += 4;
    } while (var_r29_2924 < 2);
}
