f32 MKMaterial_SetVertex4F(int arg0, float arg1, float arg2, float arg3, float arg4) {
    f32 temp_f0;
    f32 temp_f1;
    s32 var_r3_0;

    var_r3_0 = arg0;
    if (var_r3_0 == 2) {
        M2C_FIELD(MKPrimitive_CurrentVertex, f32 *, 0) = arg1;
        M2C_FIELD(MKPrimitive_CurrentVertex, f32 *, 4) = arg2;
        M2C_FIELD(MKPrimitive_CurrentVertex, f32 *, 8) = arg3;
        return arg1;
    }
    if (var_r3_0 < 2) {
        if (var_r3_0 == 0) {
            *(f32 *) 0xCC008000 = arg1;
            *(f32 *) 0xCC008000 = arg2;
            *(f32 *) 0xCC008000 = arg3;
            *(f32 *) 0xCC008000 = M2C_FIELD(MKPrimitive_CurrentVertex, f32 *, 0);
            *(f32 *) 0xCC008000 = M2C_FIELD(MKPrimitive_CurrentVertex, f32 *, 4);
            temp_f1 = M2C_FIELD(MKPrimitive_CurrentVertex, f32 *, 8);
            *(f32 *) 0xCC008000 = temp_f1;
            *(u8 *) 0xCC008000 = (u8) ((M2C_FIELD(MKPrimitive_CurrentVertex, u8 *, 0xC) * M2C_FIELD(&MKPrimitive_BaseColor, u8 *, 0)) >> 7);
            *(u8 *) 0xCC008000 = (u8) ((M2C_FIELD(MKPrimitive_CurrentVertex, u8 *, 0xD) * M2C_FIELD(&MKPrimitive_BaseColor, u8 *, 1)) >> 7);
            *(u8 *) 0xCC008000 = (u8) ((M2C_FIELD(MKPrimitive_CurrentVertex, u8 *, 0xE) * M2C_FIELD(&MKPrimitive_BaseColor, u8 *, 2)) >> 7);
            *(u8 *) 0xCC008000 = (u8) ((M2C_FIELD(MKPrimitive_CurrentVertex, u8 *, 0xF) * M2C_FIELD(&MKPrimitive_BaseColor, u8 *, 3)) >> 7);
            *(f32 *) 0xCC008000 = M2C_FIELD(MKPrimitive_CurrentVertex, f32 *, 0x10);
            *(f32 *) 0xCC008000 = M2C_FIELD(MKPrimitive_CurrentVertex, f32 *, 0x14);
            return temp_f1;
        }
        if (var_r3_0 < 0) {
            return arg1;
        }
        if (MKPrimitive_bAlphaModulate != 0) {
            temp_f0 = 255.0f * arg4;
            M2C_FIELD(MKPrimitive_CurrentVertex, u8 *, 0xF) = 0xFF;
            M2C_FIELD(MKPrimitive_CurrentVertex, u8 *, 0xC) = (u8) (M2C_FIELD(MKPrimitive_colorModulate, f32 *, 0) * (arg1 * temp_f0));
            M2C_FIELD(MKPrimitive_CurrentVertex, u8 *, 0xD) = (u8) (M2C_FIELD(MKPrimitive_colorModulate, f32 *, 4) * (arg2 * temp_f0));
            M2C_FIELD(MKPrimitive_CurrentVertex, u8 *, 0xE) = (u8) (M2C_FIELD(MKPrimitive_colorModulate, f32 *, 8) * (arg3 * temp_f0));
            return arg1;
        }
        M2C_FIELD(MKPrimitive_CurrentVertex, u8 *, 0xC) = (u8) (255.0f * (arg1 * M2C_FIELD(MKPrimitive_colorModulate, f32 *, 0)));
        M2C_FIELD(MKPrimitive_CurrentVertex, u8 *, 0xD) = (u8) (255.0f * (arg2 * M2C_FIELD(MKPrimitive_colorModulate, f32 *, 4)));
        M2C_FIELD(MKPrimitive_CurrentVertex, u8 *, 0xE) = (u8) (255.0f * (arg3 * M2C_FIELD(MKPrimitive_colorModulate, f32 *, 8)));
        M2C_FIELD(MKPrimitive_CurrentVertex, u8 *, 0xF) = (u8) (255.0f * (arg4 * M2C_FIELD(MKPrimitive_colorModulate, f32 *, 0xC)));
        return arg1;
    }
    if (var_r3_0 < 4) {
        M2C_FIELD(MKPrimitive_CurrentVertex, f32 *, 0x10) = arg1;
        M2C_FIELD(MKPrimitive_CurrentVertex, f32 *, 0x14) = arg2;
    }
    return arg1;
}
