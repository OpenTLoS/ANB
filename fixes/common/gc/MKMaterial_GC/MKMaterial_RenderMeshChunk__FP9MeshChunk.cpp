void MKMaterial_RenderMeshChunk(MeshChunk *arg0) {
    f64 sp28;
    f64 sp20;
    f64 sp18;
    f64 sp10;
    s32 spC;
    s32 sp8;
    MKVector4 *var_r4_305;
    f32 *temp_r29_395;
    s32 temp_r0_372;
    u8 var_r0_324;
    u8 var_r5_393;
    u8 var_r5_404;
    void *temp_r29_387;
    void *temp_r30_412;
    void *temp_r3_333;

    var_r4_305 = &MKVector4::one;
    if ((MKMaterial *) gpCurrentMaterial != NULL) {
        var_r4_305 = (MKVector4 *) (MKMaterial_GeometryColor + 0x50);
    }
    sp10 = M2C_FIELD(MKMaterial_GeometryColor, f64 *, 0) * M2C_FIELD(var_r4_305, f64 *, 0);
    sp18 = M2C_FIELD(MKMaterial_GeometryColor, f64 *, 8) * M2C_FIELD(var_r4_305, f64 *, 8);
    var_r0_324 = 0;
    sp20 = sp10;
    sp28 = sp18;
    if ((f32) sp20 == M2C_FIELD(MKMaterial_GeometryColor, f32 *, 0x40)) {
        temp_r3_333 = MKMaterial_GeometryColor + 0x40;
        if (((*(f32 *) ((u8 *) &sp20 + 0x4)) == M2C_FIELD(temp_r3_333, f32 *, 4)) && ((f32) sp28 == M2C_FIELD(temp_r3_333, f32 *, 8)) && ((*(f32 *) ((u8 *) &sp28 + 0x4)) == M2C_FIELD(temp_r3_333, f32 *, 0xC))) {
            var_r0_324 = 1;
        }
    }
    if (var_r0_324 == 0) {
        temp_r0_372 = ((u32) (128.0f * (f32) sp20) << 0x18) + (((u32) (128.0f * (*(f32 *) ((u8 *) &sp20 + 0x4))) << 0x10) + ((u32) (128.0f * (f32) sp28) << 8) + (u32) (128.0f * (*(f32 *) ((u8 *) &sp28 + 0x4))));
        sp8 = temp_r0_372;
        spC = temp_r0_372;
        GXSetChanMatColor(GX_COLOR0A0, *(GXColor *) &spC);
        M2C_FIELD(MKMaterial_GeometryColor, f32 *, 0x40) = sp20;
        M2C_FIELD(MKMaterial_GeometryColor, f64 *, 0x48) = sp28;
    }
    temp_r29_387 = (u8 *) arg0 + (arg0->unk10 + 0x20);
    GXSetArray(GX_VA_CLR0, temp_r29_387, 4U);
    var_r5_393 = 0;
    temp_r29_395 = (float *) (((u8 *) temp_r29_387) + arg0->unk14);
    if (((s32) TransformInfo == 1) && ((u8) MKMaterialGC_bForceSkinnedVertexFormat == 0)) {
        var_r5_393 = 1;
    }
    var_r5_404 = 0x14;
    if (var_r5_393 != 0) {
        var_r5_404 = 0xC;
    }
    GXSetArray(GX_VA_POS, temp_r29_395, var_r5_404);
    temp_r30_412 = (u8 *) temp_r29_395 + arg0->unk18;
    GXSetArray(GX_VA_TEX0, temp_r30_412, 4U);
    switch ((s32) TransformInfo) {                  /* irregular */
    case 1:
        MK_SetVDMode((MK_VertexDescriptorMode) 3);
        GXCallDisplayList((u8 *) arg0 + 0x20, arg0->unk10);
        return;
    case 2:
        if (((u8) MKLight_LightMask == 0) && ((s32) M2C_FIELD(gpCurrentMaterial->unk24, s32 *, 0x28) == 3) && ((MKMaterial *) gpCurrentMaterial->unk3C == NULL)) {
            MK_SetVDMode((MK_VertexDescriptorMode) 5);
            Model_RenderChunkGC<0>((MeshChunkGC *) arg0, temp_r29_395, (u32) arg0->unk6, pAnimMats);
            return;
        }
        MK_SetVDMode((MK_VertexDescriptorMode) 4);
        Model_RenderChunkGC<1>((MeshChunkGC *) arg0, temp_r29_395, (u32) arg0->unk6, pAnimMats);
        return;
    case 3:
        MK_SetVDMode((MK_VertexDescriptorMode) 4);
        Model_DrawWeightedBlendShape((MeshChunkGC *) arg0, temp_r29_395, (u32) arg0->unk6, pAnimMats, (f32 *) (((u8 *) temp_r30_412) + arg0->unk1C));
        return;
    }
}
