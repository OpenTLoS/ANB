void MKMaterial_RenderImmediateBegin(unsigned int arg0, unsigned int arg1) {
    f64 sp48;
    f64 sp40;
    f64 sp38;
    f64 sp30;
    f64 sp28;
    f64 sp20;
    f32 sp1C;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    s32 spC;
    s32 sp8;
    MKVector4 *var_r5_966;
    s32 temp_r0_1034;
    s32 temp_r3_1072;
    u8 temp_r0_1144;
    u8 var_r0_986;
    void *temp_r3_995;
    void *temp_r4_1094;
    void *temp_r7_1055;
    void *temp_r8_1047;

    var_r5_966 = &MKVector4::one;
    if ((MKMaterial *) gpCurrentMaterial != NULL) {
        var_r5_966 = (MKVector4 *) ((u8 *) MKMaterial_GeometryColor + 0x50);
    }
    sp20 = M2C_FIELD(MKMaterial_GeometryColor, f64 *, 0) * M2C_FIELD(var_r5_966, f64 *, 0);
    sp28 = M2C_FIELD(MKMaterial_GeometryColor, f64 *, 8) * M2C_FIELD(var_r5_966, f64 *, 8);
    var_r0_986 = 0;
    sp30 = sp20;
    sp38 = sp28;
    if ((f32) sp30 == M2C_FIELD(MKMaterial_GeometryColor, f32 *, 0x40)) {
        temp_r3_995 = (u8 *) MKMaterial_GeometryColor + 0x40;
        if (((*(f32 *) ((u8 *) &sp30 + 0x4)) == M2C_FIELD(temp_r3_995, f32 *, 4)) && ((f32) sp38 == M2C_FIELD(temp_r3_995, f32 *, 8)) && ((*(f32 *) ((u8 *) &sp38 + 0x4)) == M2C_FIELD(temp_r3_995, f32 *, 0xC))) {
            var_r0_986 = 1;
        }
    }
    if (var_r0_986 == 0) {
        temp_r0_1034 = ((u32) (128.0f * (f32) sp30) << 0x18) + (((u32) (128.0f * (*(f32 *) ((u8 *) &sp30 + 0x4))) << 0x10) + ((u32) (128.0f * (f32) sp38) << 8) + (u32) (128.0f * (*(f32 *) ((u8 *) &sp38 + 0x4))));
        sp8 = temp_r0_1034;
        spC = temp_r0_1034;
        GXSetChanMatColor(GX_COLOR0A0, *(GXColor *) &spC);
        M2C_FIELD(MKMaterial_GeometryColor, f32 *, 0x40) = sp30;
        M2C_FIELD(MKMaterial_GeometryColor, f64 *, 0x48) = sp38;
    }
    temp_r8_1047 = (u8 *) MKMaterial_GeometryColor + 0x10;
    M2C_FIELD(&MKPrimitive_BaseColor, s8 *, 0) = 0x80;
    M2C_FIELD(&MKPrimitive_BaseColor, s8 *, 1) = 0x80;
    M2C_FIELD(&MKPrimitive_BaseColor, s8 *, 2) = 0x80;
    M2C_FIELD(&MKPrimitive_BaseColor, s8 *, 3) = 0x80;
    currentPrim = arg0 & 7;
    currentType = arg0;
    temp_r7_1055 = (u8 *) MKMaterial_GeometryColor + 0x28;
    M2C_FIELD(temp_r7_1055, f64 *, 0) = (f64) M2C_FIELD(temp_r8_1047, f64 *, 0);
    M2C_FIELD(temp_r7_1055, f32 *, 8) = (f32) M2C_FIELD(temp_r8_1047, f32 *, 8);
    M2C_FIELD(temp_r7_1055, u8 *, 0xC) = (u8) M2C_FIELD(temp_r8_1047, u8 *, 0xC);
    M2C_FIELD(temp_r7_1055, u8 *, 0xD) = (u8) M2C_FIELD(temp_r8_1047, u8 *, 0xD);
    M2C_FIELD(temp_r7_1055, u8 *, 0xE) = (u8) M2C_FIELD(temp_r8_1047, u8 *, 0xE);
    M2C_FIELD(temp_r7_1055, u8 *, 0xF) = (u8) M2C_FIELD(temp_r8_1047, u8 *, 0xF);
    M2C_FIELD(temp_r7_1055, f64 *, 0x10) = (f64) M2C_FIELD(temp_r8_1047, f64 *, 0x10);
    bLit = 1;
    temp_r3_1072 = MKMaterialInternal_GetCurrent();
    if ((temp_r3_1072 == 0) || (arg0 & 8) || ((s32) M2C_FIELD(M2C_FIELD(temp_r3_1072, void **, 0x24), s32 *, 0x28) != 0)) {
        bLit = 0;
    }
    if (arg0 & 0x10) {
        bLit = 1;
    }
    MKPrimitive_bAlphaModulate = 0;
    if ((u32) temp_r3_1072 != 0U) {
        temp_r4_1094 = M2C_FIELD(temp_r3_1072, void **, 0x24);
        M2C_FIELD(&MKPrimitive_colorModulate, f64 *, 0) = (f64) M2C_FIELD(temp_r4_1094, f64 *, 0x30);
        M2C_FIELD(&MKPrimitive_colorModulate, f64 *, 8) = (f64) M2C_FIELD(temp_r4_1094, f64 *, 0x38);
        if ((s32) M2C_FIELD(temp_r4_1094, s32 *, 0x24) == 2) {
            MKPrimitive_bAlphaModulate = 1;
            M2C_FIELD(&MKPrimitive_colorModulate, f64 *, 0) = (f32) ((f32) M2C_FIELD(&MKPrimitive_colorModulate, f64 *, 0) * M2C_FIELD(&MKPrimitive_colorModulate, f32 *, 0xC));
            M2C_FIELD(&MKPrimitive_colorModulate, f32 *, 4) = (f32) (M2C_FIELD(&MKPrimitive_colorModulate, f32 *, 4) * M2C_FIELD(&MKPrimitive_colorModulate, f32 *, 0xC));
            M2C_FIELD(&MKPrimitive_colorModulate, f64 *, 8) = (f32) ((f32) M2C_FIELD(&MKPrimitive_colorModulate, f64 *, 8) * M2C_FIELD(&MKPrimitive_colorModulate, f32 *, 0xC));
            M2C_FIELD(&MKPrimitive_colorModulate, f32 *, 0xC) = 1.0f;
        }
    } else {
        sp10 = 1.0f;
        sp14 = 1.0f;
        sp18 = 1.0f;
        sp1C = 1.0f;
        M2C_FIELD(&MKPrimitive_colorModulate, f64 *, 0) = (f64) sp10;
        sp40 = (f64) sp10;
        sp48 = (f64) sp18;
        M2C_FIELD(&MKPrimitive_colorModulate, f64 *, 8) = (f64) sp18;
    }
    MK_SetVDMode((MK_VertexDescriptorMode) 6);
    if (arg0 & 0x40) {
        GXSetCullMode(GX_CULL_FRONT);
    }
    if ((arg1 & 0x80) && ((u32) temp_r3_1072 != 0U)) {
        temp_r0_1144 = M2C_FIELD(M2C_FIELD(temp_r3_1072, void **, 0x24), u8 *, 0xE0);
        switch ((s8) temp_r0_1144) {                /* irregular */
        case 0:
            GXSetCullMode(GX_CULL_NONE);
            return;
        case 1:
            GXSetCullMode(GX_CULL_FRONT);
            return;
        case 2:
            GXSetCullMode(GX_CULL_BACK);
            return;
        default:
            GXSetCullMode((GXCullMode) (M2C_FIELD(&gMKDefaults, s32 *, 0x90) != 0));
            break;
        }
    }
}
