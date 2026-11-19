void MKMaterial_SetMaterial(MKMaterial *arg0) {
    MKMaterial *var_r3_0;
    s32 var_r31_1454;

    var_r3_0 = arg0;
    if (var_r3_0 == NULL) {
        GXSetTevOrder(GX_TEVSTAGE0, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR0A0);
        GXSetTevOrder(GX_TEVSTAGE1, GX_TEXCOORD_NULL, GX_TEXMAP_NULL, GX_COLOR_NULL);
        GXSetBlendMode(GX_BM_BLEND, GX_BL_SRCALPHA, GX_BL_INVSRCALPHA, GX_LO_NOOP);
        if (MKView_GetRenderTarget(NULL) != NULL) {
            GXSetZMode(0U, GX_ALWAYS, 0U);
        } else {
            GXSetZMode(1U, GX_LEQUAL, 1U);
        }
        GXSetTevOp(GX_TEVSTAGE0, GX_PASSCLR);
        SetZCompLoc(1U);
        GXSetAlphaCompare(GX_GREATER, 0U, GX_AOP_AND, GX_ALWAYS, 0xFFU);
        GXSetColorUpdate(1U);
        GXSetAlphaUpdate(1U);
        GXSetDstAlpha(1U, 0x3FU);
        GXSetNumTevStages(1U);
        GXSetNumIndStages(0U);
        GXSetNumTexGens(0U);
        var_r31_1454 = 0;
        do {
            GXSetTevSwapMode((enum _GXTevStageID) var_r31_1454, GX_TEV_SWAP0, GX_TEV_SWAP0);
            GXSetTevDirect((enum _GXTevStageID) var_r31_1454);
            var_r31_1454 += 1;
        } while (var_r31_1454 < 0x10);
        MKMaterial_SetGeometryColor(MKVector4::one);
        GXSetChanCtrl(GX_COLOR0A0, 1U, GX_SRC_VTX, GX_SRC_REG, 0U, GX_DF_CLAMP, GX_AF_SPOT);
        GXSetCullMode(GX_CULL_NONE);
        var_r3_0 = gpMKWhiteMaterial;
        gpPreviousMaterial = 0;
    }
    gpCurrentMaterial = var_r3_0;
}
