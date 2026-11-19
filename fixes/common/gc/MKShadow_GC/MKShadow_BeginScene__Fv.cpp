void MKShadow_BeginScene() {
    GXRenderModeObj *temp_r3_1121;

    shadowsRendered = 0;
    MKMaterial_SetMaterial(NULL);
    MKMaterial_SetLocalToWorld(NULL, 1.0f);
    GXSetAlphaUpdate(1U);
    temp_r3_1121 = GPGetRenderModeObj();
    GXSetCopyFilter(0U, (const u8 (*)[2])((u8 *)temp_r3_1121 + 0x1A), 0U, (const u8 *)((u8 *)temp_r3_1121 + 0x32));
    GXSetTexCopySrc(0U, 0U, 0x280U, 0x190U);
    GXSetTexCopyDst(0x280U, 0x190U, GX_TF_A8, 0U);
    GXCopyTex(&MKMat_MK2_Standard_CaptureTextureData, 0U);
}
