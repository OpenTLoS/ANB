void MKMat_MK2_Standard::UsePass() {
    void EnableLights(bool arg0);
    void MPGStateChanges(Texture *arg0);
    extern s32 stricmp(const char *, const char *);
    Matrix spD0 __attribute__((aligned(16)));
    Matrix sp90 __attribute__((aligned(16)));
    f32 sp88;
    f32 sp78;
    f32 sp74;
    f32 sp70;
    f32 sp68;
    f32 sp64;
    f32 sp5C;
    f32 sp58;
    f32 sp50;
    M2C_UNK sp4C;
    f32 sp48;
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    f32 sp30;
    f32 sp2C;
    s32 sp28;
    f32 sp24;
    f32 sp20;
    f32 sp1C;
    f32 sp18;
    s32 sp14;
    s32 sp10;
    Texture *temp_r31_1783;
    _GXTexObj *temp_r30_1786;
    enum _GXBlendFactor var_r4_2101;
    enum _GXCompare var_r4_2140;
    s32 temp_r0_1724;
    s32 temp_r0_1936;
    s32 temp_r0_2091;
    s32 temp_r3_1831;
    u8 temp_r0_1805;
    u8 temp_r31_2132;
    u8 var_r0_1830;
    u8 var_r30_2131;
    u8 var_r3_2148;
    void *temp_r30_2031;
    void *temp_r3_2090;
    void *temp_r4_1712;
    void *temp_r4_1782;
    void *temp_r4_2124;
    void *temp_r4_2147;
    void *temp_r5_1935;

    if ((s8) init_569 == 0) {
        fogSetToBlack_568 = 0;
        init_569 = 1;
    }
    temp_r4_1712 = M2C_FIELD(this, void **, 0x24);
    sp28 = lit_572;
    M2C_FIELD(&gCurrentMaterialColorGC, f64 *, 0) = (f64) M2C_FIELD(temp_r4_1712, f64 *, 0x30);
    M2C_FIELD(&gCurrentMaterialColorGC, f64 *, 8) = (f64) M2C_FIELD(temp_r4_1712, f64 *, 0x38);
    MKMaterial_NumTevStages = 1;
    *(u8 *) MKMaterial_NumTexGens = 1;
    temp_r0_1724 = M2C_FIELD(M2C_FIELD(this, void **, 0x24), s32 *, 0x24);
    if ((temp_r0_1724 == 1) || (temp_r0_1724 == 2)) {
        if ((u8) MKMaterial_bFogEnabled != 0) {
            M2C_FIELD(&oldFog_571, u8 *, 0) = (u8) M2C_FIELD(&MKMaterial_fogColor, s32 *, 0);
            M2C_FIELD(&oldFog_571, u8 *, 1) = (u8) M2C_FIELD(&MKMaterial_fogColor, u8 *, 1);
            M2C_FIELD(&oldFog_571, u8 *, 2) = (u8) M2C_FIELD(&MKMaterial_fogColor, u8 *, 2);
            M2C_FIELD(&oldFog_571, u8 *, 3) = (u8) M2C_FIELD(&MKMaterial_fogColor, u8 *, 3);
            MKView_GetProjection(NULL, &sp24, &sp20);
            sp14 = sp28;
            GXSetFog(GX_FOG_LIN, MKMaterial_fogNear, MKMaterial_fogFar, sp24, sp20, *(GXColor *) &sp14);
            fogSetToBlack_568 = 1;
        }
    } else if (((u8) fogSetToBlack_568 != 0) && ((u8) MKMaterial_bFogEnabled != 0)) {
        fogSetToBlack_568 = 0;
        MKView_GetProjection(NULL, &sp1C, &sp18);
        sp10 = M2C_FIELD(&MKMaterial_fogColor, s32 *, 0);
        GXSetFog(GX_FOG_LIN, MKMaterial_fogNear, MKMaterial_fogFar, sp1C, sp18, *(GXColor *) &sp10);
    }
    temp_r4_1782 = M2C_FIELD(this, void **, 0x24);
    temp_r31_1783 = M2C_FIELD(this, Texture **, 0x38);
    temp_r30_1786 = (_GXTexObj *) ((u8 *) temp_r31_1783 + 0x60);
    GXInitTexObjWrapMode(temp_r30_1786, ((s8) M2C_FIELD(temp_r4_1782, u8 *, 0xE2) == 0) ? GX_CLAMP : GX_REPEAT, ((s8) M2C_FIELD(temp_r4_1782, u8 *, 0xE3) == 0) ? GX_CLAMP : GX_REPEAT);
    GXInitTexObjFilter(temp_r30_1786, GX_LIN_MIP_LIN, GX_LINEAR);
    if ((u8) M2C_FIELD(temp_r31_1783, u8 *, 0x30) != 0) {
        GXPixModeSync();
    }
    temp_r0_1805 = M2C_FIELD(M2C_FIELD(this, void **, 0x24), u8 *, 0xE0);
    switch ((s8) temp_r0_1805) {
    case 0:
        GXSetCullMode(GX_CULL_NONE);
        break;
    case 1:
        GXSetCullMode(GX_CULL_BACK);
        break;
    case 2:
        GXSetCullMode(GX_CULL_FRONT);
        break;
    }
    var_r0_1830 = 0;
    temp_r3_1831 = M2C_FIELD(M2C_FIELD(this, void **, 0x24), s32 *, 0x24);
    if ((temp_r3_1831 == 1) || (temp_r3_1831 == 2)) {
        var_r0_1830 = 1;
    }
    EnableLights(var_r0_1830 == 0);
    GXSetTevSwapMode(GX_TEVSTAGE0, GX_TEV_SWAP0, GX_TEV_SWAP0);
    GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD0, GX_TEXMAP0, GX_COLOR0A0);
    GXSetTevColorIn(GX_TEVSTAGE0, GX_CC_ZERO, GX_CC_TEXC, GX_CC_RASC, GX_CC_ZERO);
    GXSetTevColorOp(GX_TEVSTAGE0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_2, 1U, GX_TEVPREV);
    if (stricmp((const char *) M2C_FIELD(this, void **, 0x38), "capture") != 0) {
        GXSetTevAlphaIn(GX_TEVSTAGE0, GX_CA_ZERO, GX_CA_TEXA, GX_CA_RASA, GX_CA_ZERO);
    } else {
        GXSetTevAlphaIn(GX_TEVSTAGE0, GX_CA_ZERO, GX_CA_ZERO, GX_CA_ZERO, GX_CA_RASA);
        GXInitTexObjWrapMode(temp_r30_1786, GX_CLAMP, GX_CLAMP);
    }
    GXSetTevAlphaOp(GX_TEVSTAGE0, GX_TEV_ADD, GX_TB_ZERO, GX_CS_SCALE_2, 1U, GX_TEVPREV);
    GXSetAlphaUpdate((s8) M2C_FIELD(M2C_FIELD(this, void **, 0x24), u8 *, 0x1DD) == 0);
    if ((s8) M2C_FIELD(M2C_FIELD(this, void **, 0x24), u8 *, 0x1DC) != 0) {
        GXSetDstAlpha(1U, 4U);
    } else {
        GXSetDstAlpha(1U, 0x3FU);
    }
    if ((u8) temp_r31_1783->unk32 != 0) {
        MPGStateChanges(temp_r31_1783);
    } else {
        M2C_STRUCT_COPY(&sp90, &lit_599, 0x40);
        temp_r5_1935 = M2C_FIELD(this, void **, 0x24);
        temp_r0_1936 = M2C_FIELD(temp_r5_1935, s32 *, 0x28);
        switch (temp_r0_1936) {
        case 5:
        case 2:
            sp90.Multiply(&spD0, (const Matrix *) ((u8 *) temp_r5_1935 + 0x40));
            sp90.Transpose(&sp90);
            GXLoadTexMtxImm((f32 (*)[4]) &sp90, 0x40U, GX_MTX3x4);
            if ((s32) M2C_FIELD(M2C_FIELD(this, void **, 0x24), s32 *, 0x28) == 5) {
                GXSetTexCoordGen2(GX_TEXCOORD0, GX_TG_MTX3x4, GX_TG_POS, 6U, 1U, 0x40U);
            } else {
                GXSetTexCoordGen2(GX_TEXCOORD0, GX_TG_MTX3x4, GX_TG_NRM, 6U, 1U, 0x40U);
            }
            temp_r31_1783->Use();
            break;
        case 4:
            M2C_STRUCT_COPY(&sp4C, MKView_GetProjectionMatrix(), 0x40);
            sp50 *= -0.5f;
            sp64 *= 0.5f;
            sp70 = 0.5f;
            sp74 = 0.5f;
            sp58 = sp5C;
            sp68 = sp64;
            sp78 = sp74;
            sp88 = sp5C;
            ((Matrix *) &sp50)->Transpose((Matrix *) &sp50);
            GXLoadTexMtxImm((f32 (*)[4]) &sp50, 0x40U, GX_MTX3x4);
            GXSetTexCoordGen2(GX_TEXCOORD0, GX_TG_MTX3x4, GX_TG_POS, 0U, 0U, 0x40U);
            temp_r31_1783->Use();
            break;
        default:
            temp_r30_2031 = ((u8 *) temp_r5_1935) + 0x40;
            if (memcmp(temp_r30_2031, &Matrix::identity, 0x40U) != 0) {
                M2C_STRUCT_COPY(&sp28, &lit_610, 0x20);
                sp2C = M2C_FIELD(temp_r5_1935, f32 *, 0x40);
                sp30 = M2C_FIELD(temp_r30_2031, f32 *, 0x10);
                sp34 = M2C_FIELD(temp_r30_2031, f32 *, 0x20);
                sp38 = M2C_FIELD(temp_r30_2031, f32 *, 0x30);
                sp3C = M2C_FIELD(temp_r30_2031, f32 *, 4);
                sp40 = M2C_FIELD(temp_r30_2031, f32 *, 0x14);
                sp44 = M2C_FIELD(temp_r30_2031, f32 *, 0x24);
                sp48 = M2C_FIELD(temp_r30_2031, f32 *, 0x34);
                GXLoadTexMtxImm((f32 (*)[4]) &sp2C, 0x1EU, GX_MTX2x4);
                GXSetTexCoordGen2(GX_TEXCOORD0, GX_TG_MTX2x4, GX_TG_TEX0, 0x1EU, 0U, 0x7DU);
            } else {
                GXSetTexCoordGen2(GX_TEXCOORD0, GX_TG_MTX2x4, GX_TG_TEX0, 0x3CU, 0U, 0x7DU);
            }
            temp_r31_1783->Use();
            break;
        }
        temp_r3_2090 = M2C_FIELD(this, void **, 0x24);
        temp_r0_2091 = M2C_FIELD(temp_r3_2090, s32 *, 0x24);
        switch (temp_r0_2091) {
        case 1:
            var_r4_2101 = GX_BL_SRCALPHA;
            if ((s8) M2C_FIELD(temp_r3_2090, u8 *, 0x1DC) != 0) {
                var_r4_2101 = GX_BL_ONE;
            }
            GXSetBlendMode(GX_BM_BLEND, var_r4_2101, GX_BL_ONE, GX_LO_NOOP);
            break;
        case 2:
            GXSetBlendMode(GX_BM_SUBTRACT, GX_BL_ZERO, GX_BL_ZERO, GX_LO_NOOP);
            break;
        default:
            GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_NOOP);
            break;
        }
        temp_r4_2124 = M2C_FIELD(this, void **, 0x24);
        var_r30_2131 = (s8) M2C_FIELD(temp_r4_2124, u8 *, 0xE4) == 0;
        temp_r31_2132 = (s8) M2C_FIELD(temp_r4_2124, u8 *, 0xE5) == 0;
        if (MKView_GetFlags() & 1) {
            var_r30_2131 = 1;
        }
        var_r4_2140 = GX_LEQUAL;
        if ((s32) temp_r31_2132 != 0) {
            var_r4_2140 = GX_ALWAYS;
        }
        GXSetZMode(1U, var_r4_2140, (u8) (var_r30_2131 == 0));
        temp_r4_2147 = M2C_FIELD(this, void **, 0x24);
        var_r3_2148 = 0;
        if (((s8) M2C_FIELD(temp_r4_2147, u8 *, 0xE6) != 0) || ((s32) M2C_FIELD(temp_r4_2147, s32 *, 0x24) != 0)) {
            var_r3_2148 = 1;
        }
        SetZCompLoc(var_r3_2148 == 0);
        GXSetAlphaCompare(GX_GREATER, (u8) (s32) (255.0f * (M2C_FIELD(M2C_FIELD(this, void **, 0x24), f32 *, 0x2C) * M2C_FIELD(&MKMaterial_GeometryColor, f32 *, 0xC))), GX_AOP_AND, GX_ALWAYS, 0xFFU);
    }
    GXSetNumTexGens(*(u8 *) MKMaterial_NumTexGens);
    GXSetNumTevStages(MKMaterial_NumTevStages);
}
