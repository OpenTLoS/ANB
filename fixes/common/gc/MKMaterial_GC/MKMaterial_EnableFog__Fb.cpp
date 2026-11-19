u8 MKMaterial_EnableFog(bool arg0) {
    f32 sp14;
    f32 sp10;
    s32 spC;
    s32 sp8;
    u8 temp_r31;

    temp_r31 = MKMaterial_bFogEnabled;
    MKMaterial_bFogEnabled = arg0;
    if (arg0 != 0) {
        MKView_GetProjection(NULL, &sp14, &sp10);
        spC = *(s32 *) MKMaterial_fogColor;
        GXSetFog(GX_FOG_LIN, MKMaterial_fogNear, MKMaterial_fogFar, sp14, sp10, *(GXColor *) &spC);
    } else {
        sp8 = *(s32 *) MKMaterial_fogColor;
        GXSetFog(GX_FOG_NONE, MKMaterial_fogNear, MKMaterial_fogFar, 0.0f, 0.0f, *(GXColor *) &sp8);
    }
    return temp_r31;
}
