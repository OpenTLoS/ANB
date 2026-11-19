void EarthBossArm::UpdateRetraction() {
    f32 temp_f0_3865;
    f32 temp_f3_3874;
    f32 var_f3_3864;
    f32 temp_f1_diff;
    s32 var_ctr_3855;
    s32 var_r4_3854;
    void *temp_r5_3857;

    var_r4_3854 = 0x100;
    for (var_ctr_3855 = 0; var_ctr_3855 < 4; var_ctr_3855++) {
        temp_r5_3857 = (void *) (((u8 *) this) + var_r4_3854);
        if ((u8) M2C_FIELD(temp_r5_3857, u8 *, 0xD8) == 0) {
            var_f3_3864 = 1.0f;
            temp_f0_3865 = (gUpdateTimeDelta * 1.0f) + M2C_FIELD(temp_r5_3857, f32 *, 0xD4);
            if (var_f3_3864 < temp_f0_3865) {

            } else {
                var_f3_3864 = temp_f0_3865;
            }
            M2C_FIELD(temp_r5_3857, f32 *, 0xD4) = var_f3_3864;
            temp_f3_3874 = M2C_FIELD(temp_r5_3857, f32 *, 0xD0);
            M2C_FIELD(temp_r5_3857, f32 *, 0xC8) = (f32) ((M2C_FIELD(temp_r5_3857, f32 *, 0xD4) * (M2C_FIELD(temp_r5_3857, f32 *, 0xCC) - temp_f3_3874)) + temp_f3_3874);
            temp_f1_diff = M2C_FIELD(temp_r5_3857, f32 *, 0xCC) - M2C_FIELD(temp_r5_3857, f32 *, 0xC8);
            if ((M2C_FIELD(temp_r5_3857, f32 *, 0xD4) >= 1.0f) || (((temp_f1_diff < 0.0f) ? -temp_f1_diff : temp_f1_diff) < 0.01f)) {
                if ((s32) this->unk38C == 1) {
                    this->unk38C = 2;
                }
                M2C_FIELD(temp_r5_3857, u8 *, 0xD8) = 1U;
            }
        }
        var_r4_3854 += 0x80;
    }
}
