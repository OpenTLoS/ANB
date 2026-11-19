void MKMaterial_SetFogPlanes(float arg0, float arg1) {
    f32 sp10;
    f32 spC;
    GXColor sp8;

    MKMaterial_fogNear = arg0;
    MKMaterial_fogFar = arg1;
    if ((u8) MKMaterial_bFogEnabled != 0) {
        MKView_GetProjection(NULL, &sp10, &spC);
        *(s32 *) &sp8 = *(s32 *) MKMaterial_fogColor;
        GXSetFog(GX_FOG_LIN, MKMaterial_fogNear, MKMaterial_fogFar, sp10, spC, sp8);
    }
}
