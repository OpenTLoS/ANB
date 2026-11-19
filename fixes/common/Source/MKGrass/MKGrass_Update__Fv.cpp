void MKGrass_Update() {
    s8 *var_r27_678;
    void *temp_r3_681;
    void *temp_r3_695;
    void *temp_r28_715;
    void *temp_r29_721;
    s32 var_r26_688;
    s32 var_r31_690;
    f32 temp_f0_726;
    f32 temp_f1_728;

    var_r27_678 = (s8 *) gpGrassTypes;
    while ((u32) var_r27_678 < (u32) ((s8 *) gpGrassTypes + gnGrassTypes * 0x30)) {
        temp_r3_681 = M2C_FIELD(var_r27_678, void **, 0x2C);
        if ((temp_r3_681 != NULL) && ((u8) M2C_FIELD(temp_r3_681, u8 *, 0x24) != 0)) {
            var_r26_688 = 0;
            var_r31_690 = 0;
            do {
                temp_r3_695 = M2C_FIELD(var_r27_678, void **, 0x2C);
                *(f32 *) ((u8 *) temp_r3_695 + var_r31_690 + 0x6A0) = (gUpdateTimeDelta * ((M2C_FIELD(temp_r3_695, f32 *, 0x40) * 0.0625f * (f32) var_r26_688) + M2C_FIELD(temp_r3_695, f32 *, 0x3C))) + *(f32 *) ((u8 *) temp_r3_695 + var_r31_690 + 0x6A0);
                temp_r28_715 = M2C_FIELD(var_r27_678, void **, 0x2C);
                while (*(f32 *) ((u8 *) temp_r28_715 + var_r31_690 + 0x6A0) > 6.2831855f) {
                    *(f32 *) ((u8 *) temp_r28_715 + var_r31_690 + 0x6A0) = *(f32 *) ((u8 *) temp_r28_715 + var_r31_690 + 0x6A0) - 6.2831855f;
                }
                temp_r29_721 = (u8 *) temp_r28_715 + var_r31_690;
                var_r26_688 += 1;
                temp_f0_726 = M2C_FIELD(temp_r29_721, f32 *, 0x720);
                temp_f1_728 = M2C_FIELD(temp_r28_715, f32 *, 0x38) * _table_sinf(*(f32 *) ((u8 *) temp_r28_715 + var_r31_690 + 0x6A0));
                var_r31_690 += 4;
                M2C_FIELD(temp_r29_721, f32 *, 0x6E0) = (f32) (temp_f0_726 * temp_f1_728);
            } while (var_r26_688 < 0x10);
        }
        var_r27_678 += 0x30;
    }
}
