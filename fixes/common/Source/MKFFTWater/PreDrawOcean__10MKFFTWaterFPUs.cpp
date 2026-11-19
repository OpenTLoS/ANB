void MKFFTWater::PreDrawOcean(unsigned short *arg0) {
    MKOcean *temp_r8_2303;
    MKOcean *temp_r3_2334;
    MKOcean *temp_r3_2339;
    u8 *temp_r7_8;
    u16 *temp_r7_50c4;
    s32 temp_r0_2311;
    s32 var_r9_2296;
    s32 var_r10_2298;
    s32 var_r3_2297;
    s32 var_r5_2299;
    u16 temp_r7_2304;

    if (this->unk0 != NULL) {
        var_r9_2296 = 0;
        var_r3_2297 = 0;
        var_r10_2298 = 0;
        var_r5_2299 = 0;
        while (var_r10_2298 < (s32) *arg0) {
            temp_r8_2303 = this->unk0;
            temp_r7_2304 = *(u16 *) ((u8 *) arg0 + var_r5_2299 + 2);
            temp_r7_8 = M2C_FIELD(temp_r8_2303, u8 **, 0x8);
            if (temp_r7_8[temp_r7_2304 & 0x7FFF] != 0) {
                temp_r0_2311 = var_r3_2297 + 2;
                var_r9_2296 += 1;
                var_r3_2297 += 2;
                temp_r7_50c4 = M2C_FIELD(temp_r8_2303, u16 **, 0x50C4);
                *(u16 *) ((u8 *) temp_r7_50c4 + temp_r0_2311) = temp_r7_2304;
            }
            var_r10_2298 += 1;
            var_r5_2299 += 2;
        }
        temp_r8_2303 = this->unk0;
        temp_r7_50c4 = M2C_FIELD(temp_r8_2303, u16 **, 0x50C4);
        *temp_r7_50c4 = (u16) var_r9_2296;
        temp_r8_2303 = this->unk0;
        temp_r7_50c4 = M2C_FIELD(temp_r8_2303, u16 **, 0x50C4);
        *(u16 *) ((u8 *) temp_r7_50c4 + (var_r9_2296 * 2) + 2) = 0xFFFF;
        if (var_r9_2296 != 0) {
            temp_r3_2334 = this->unk0;
            if ((u8) temp_r3_2334->unk520C != 0) {
                temp_r3_2334->Update();
                temp_r3_2339 = this->unk0;
                temp_r7_50c4 = M2C_FIELD(temp_r3_2339, u16 **, 0x50C4);
                temp_r3_2339->Draw(temp_r7_50c4);
            }
        }
    }
    bWaveDataChanged = 0;
    bWaterColorChanged = 0;
}
