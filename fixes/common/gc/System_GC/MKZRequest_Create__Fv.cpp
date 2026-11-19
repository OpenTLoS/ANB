void *MKZRequest_Create() {
    s32 var_ctr_244;
    s32 var_r3_242;
    u8 *base_242;
    u8 *var_r31_240;

    var_r31_240 = NULL;
    base_242 = (u8 *) pMKZRequest_RequestList;
    var_r3_242 = 0;
    var_ctr_244 = M2C_FIELD(&gMKDefaults, s32 *, 0x98);
    if (var_ctr_244 > 0) {
        do {
            if ((s8) base_242[var_r3_242 + 0x14] == 0) {
                var_r31_240 = base_242 + var_r3_242;
                break;
            }
            var_r3_242 += 0x28;
            var_ctr_244 -= 1;
        } while (var_ctr_244 != 0);
    }
    M2C_FIELD(var_r31_240, f32 *, 0) = 0.0f;
    M2C_FIELD(var_r31_240, f32 *, 4) = 0.0f;
    M2C_FIELD(var_r31_240, f32 *, 8) = 0.0f;
    M2C_FIELD(var_r31_240, f32 *, 0x10) = 0.0f;
    M2C_FIELD(var_r31_240, s8 *, 0x14) = 1;
    memset(M2C_FIELD(var_r31_240, void **, 0x20), 0, 0x100U);
    return var_r31_240;
}
