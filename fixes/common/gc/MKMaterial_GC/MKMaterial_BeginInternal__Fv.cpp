s32 MKMaterial_BeginInternal(void) {
    f32 sp14[4][4];
    f32 sp10;
    f32 spC;
    f32 sp8;
    Texture *temp_r31_1249;
    f32 *temp_r3_1230;
    f32 temp_f1_1235;
    f32 temp_f3_1232;
    f32 *temp_r30_1314;
    void *temp_r3_1349;
    f32 *(*getViewport)(void);

    if ((s8) init_468 == 0) {
        oldCounter_467 = 0;
        init_468 = 1;
    }
    if ((s32) oldCounter_467 != (s32) MKView_SettingsCounter) {
        oldCounter_467 = MKView_SettingsCounter;
        MKView_GetProjection(&sp8, &spC, &sp10);
        if (spC != 0.0f) {
            f32 fovy = 57.29578f * sp8;
            C_MTXPerspective((f32 (*)[4]) &sp14[0], fovy, MKView_GetAspectRatio(), spC, sp10);
            GXSetProjection((f32 (*)[4]) &sp14[0], GX_PERSPECTIVE);
        } else {
            temp_r3_1230 = MKView_GetOrthoRect();
            temp_f3_1232 = M2C_FIELD(temp_r3_1230, f32 *, 0);
            temp_f1_1235 = M2C_FIELD(temp_r3_1230, f32 *, 4);
            C_MTXOrtho((f32 (*)[4]) &sp14[0], temp_f1_1235, temp_f1_1235 + M2C_FIELD(temp_r3_1230, f32 *, 0xC), temp_f3_1232, temp_f3_1232 + M2C_FIELD(temp_r3_1230, f32 *, 8), 0.0f, 1.0f);
            GXSetProjection((f32 (*)[4]) &sp14[0], GX_ORTHOGRAPHIC);
        }
        temp_r31_1249 = MKView_GetRenderTarget(NULL);
        if ((s8) init_476 == 0) {
            pOldRenderTarget_475 = NULL;
            init_476 = 1;
        }
        if (((Texture *) pOldRenderTarget_475 != NULL) && (temp_r31_1249 != (Texture *) pOldRenderTarget_475)) {
            GXSetTexCopyDst((u16) pOldRenderTarget_475->unk24, (u16) pOldRenderTarget_475->unk28, GX_TF_RGBA8, 0U);
            GXSetTexCopySrc(0U, 0x190U, (u16) pOldRenderTarget_475->unk24, (u16) pOldRenderTarget_475->unk28);
            GXCopyTex(GXGetTexObjData(&pOldRenderTarget_475->unk60), 1U);
            GXPixModeSync();
            GXInvalidateTexAll();
        }
        if (temp_r31_1249 != NULL) {
            GXSetViewport(0.0f, 400.0f, (f32) temp_r31_1249->unk24, (f32) temp_r31_1249->unk28, 0.0f, 1.0f);
            GXSetScissor(0U, 0x190U, (u32) temp_r31_1249->unk24, (u32) temp_r31_1249->unk28);
        } else {
            getViewport = (f32 *(*)(void)) MKView_GetViewport;
            temp_r30_1314 = getViewport();
            GXSetViewport(M2C_FIELD(temp_r30_1314, f32 *, 0), M2C_FIELD(temp_r30_1314, f32 *, 4), M2C_FIELD(temp_r30_1314, f32 *, 8), M2C_FIELD(temp_r30_1314, f32 *, 0xC), 0.0f, 1.0f);
            GXSetScissor((u32) (u16) (s32) M2C_FIELD(temp_r30_1314, f32 *, 0), (u32) (u16) (s32) M2C_FIELD(temp_r30_1314, f32 *, 4), (u32) (u16) (s32) M2C_FIELD(temp_r30_1314, f32 *, 8), (u32) (u16) (s32) M2C_FIELD(temp_r30_1314, f32 *, 0xC));
        }
        pOldRenderTarget_475 = temp_r31_1249;
    }
    if ((MKMaterial *) gpCurrentMaterial != NULL) {
        temp_r3_1349 = gpCurrentMaterial->unk34;
        return M2C_FIELD(temp_r3_1349, s32 (**)(void *), 0xC)(temp_r3_1349);
    }
    return 0;
}
