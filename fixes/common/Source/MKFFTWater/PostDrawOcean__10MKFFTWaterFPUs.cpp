void MKFFTWater::PostDrawOcean(unsigned short *arg0) {
    MKOcean *temp_r3_2272;
    MKOcean *temp_r9_2241;
    u8 *temp_r7_8;
    u16 *temp_r7_50c4;
    s32 temp_r0_2249;
    s32 var_r10_2234;
    s32 var_r11_2236;
    s32 var_r5_2235;
    s32 var_r6_2237;
    u16 temp_r8_2242;

    if (this->unk0 != NULL) {
        var_r10_2234 = 0;
        var_r5_2235 = 0;
        var_r11_2236 = 0;
        var_r6_2237 = 0;
        while (var_r11_2236 < (s32) *arg0) {
            temp_r9_2241 = this->unk0;
            temp_r8_2242 = *(u16 *) ((u8 *) arg0 + var_r6_2237 + 2);
            temp_r7_8 = M2C_FIELD(temp_r9_2241, u8 **, 0x8);
            if (temp_r7_8[temp_r8_2242 & 0x7FFF] != 0) {
                temp_r0_2249 = var_r5_2235 + 2;
                var_r10_2234 += 1;
                var_r5_2235 += 2;
                temp_r7_50c4 = M2C_FIELD(temp_r9_2241, u16 **, 0x50C4);
                *(u16 *) ((u8 *) temp_r7_50c4 + temp_r0_2249) = temp_r8_2242;
            }
            var_r11_2236 += 1;
            var_r6_2237 += 2;
        }
        temp_r9_2241 = this->unk0;
        temp_r7_50c4 = M2C_FIELD(temp_r9_2241, u16 **, 0x50C4);
        *temp_r7_50c4 = (u16) var_r10_2234;
        temp_r9_2241 = this->unk0;
        temp_r7_50c4 = M2C_FIELD(temp_r9_2241, u16 **, 0x50C4);
        *(u16 *) ((u8 *) temp_r7_50c4 + (var_r10_2234 * 2) + 2) = 0xFFFF;
        if (var_r10_2234 != 0) {
            temp_r3_2272 = this->unk0;
            if ((u8) temp_r3_2272->unk520C != 0) {
                temp_r7_50c4 = M2C_FIELD(temp_r3_2272, u16 **, 0x50C4);
                temp_r3_2272->EndDraw(temp_r7_50c4);
            }
        }
    }
}
