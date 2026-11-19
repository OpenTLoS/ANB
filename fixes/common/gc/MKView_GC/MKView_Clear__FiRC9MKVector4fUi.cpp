void MKView_Clear(int arg0, const MKVector4 &arg1, float arg2, unsigned int arg3) {
    s32 color;
    s32 clearA;
    s32 clearB;
    void *viewport;

    color = lit_458;
    M2C_FIELD(&color, u8 *, 0) = (u8)(s32)(255.0f * M2C_FIELD(&arg1, f32 *, 0));
    M2C_FIELD(&color, u8 *, 1) = (u8)(s32)(255.0f * M2C_FIELD(&arg1, f32 *, 4));
    M2C_FIELD(&color, u8 *, 2) = (u8)(s32)(255.0f * M2C_FIELD(&arg1, f32 *, 8));
    clearB = lit_459;
    viewport = ((void *(*)(void))MKView_GetViewport)();
    GXSetTexCopySrc((u16)(s32)M2C_FIELD(viewport, f32 *, 0), (u16)(s32)M2C_FIELD(viewport, f32 *, 4),
                    (u16)(s32)M2C_FIELD(viewport, f32 *, 8), (u16)(s32)M2C_FIELD(viewport, f32 *, 0xC));
    GXSetTexCopyDst((u16)(s32)(M2C_FIELD(viewport, f32 *, 8) * 0.5f), (u16)(s32)(M2C_FIELD(viewport, f32 *, 0xC) * 0.5f),
                    GX_TF_RGBA8, 1U);
    clearA = color;
    GXSetCopyClear(*(GXColor *)&clearA, 0xFFFFFFU);
    GXSetColorUpdate(arg0 & 1);
    GXSetAlphaUpdate(0U);
    GXSetZMode(1U, GX_ALWAYS, 1U);
    GXCopyTex(&MKMat_MK2_Standard_CaptureTextureData, ((u32)arg0 >> 1U) & 1);
    GXSetAlphaUpdate(1U);
    GXSetColorUpdate(1U);
    GXSetCopyClear(*(GXColor *)&clearB, 0xFFFFFFU);
    MKMaterial_SetMaterial(NULL);
}
