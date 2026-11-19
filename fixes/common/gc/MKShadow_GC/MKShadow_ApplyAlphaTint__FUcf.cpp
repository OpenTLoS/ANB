void MKShadow_ApplyAlphaTint(u8 arg0, f32 arg1) {
    f32 sp8[7];
    f32 sp24[4][4];

    GXGetProjectionv(sp8);
    sp24[0][0] = 0.02f;
    sp24[0][1] = 0.0f;
    sp24[0][2] = 0.0f;
    sp24[0][3] = -1.0f;
    sp24[1][0] = 0.0f;
    sp24[1][1] = -0.02f;
    sp24[1][2] = 0.0f;
    sp24[1][3] = 1.0f;
    sp24[2][0] = 0.0f;
    sp24[2][1] = 0.0f;
    sp24[2][2] = 1.0f;
    sp24[2][3] = -1.0f;
    sp24[3][0] = 0.0f;
    sp24[3][1] = 0.0f;
    sp24[3][2] = 0.0f;
    sp24[3][3] = 1.0f;
    GXSetProjection(sp24, GX_ORTHOGRAPHIC);
    GXSetCurrentMtx(3U);
    MK_SetVDMode((MK_VertexDescriptorMode) 0);
    GXBegin(GX_TRIANGLESTRIP, GX_VTXFMT1, 4U);

    *(f32 *)0xCC008000 = 0.0f;
    *(f32 *)0xCC008000 = 0.0f;
    *(f32 *)0xCC008000 = 0.0f;
    *(u8 *)0xCC008000 = 0xFF;
    *(u8 *)0xCC008000 = 0xFF;
    *(u8 *)0xCC008000 = 0xFF;
    *(u8 *)0xCC008000 = arg0;
    *(f32 *)0xCC008000 = 0.0f;
    *(f32 *)0xCC008000 = 0.0f;

    *(f32 *)0xCC008000 = 0.0f;
    *(f32 *)0xCC008000 = arg1;
    *(f32 *)0xCC008000 = 0.0f;
    *(u8 *)0xCC008000 = 0xFF;
    *(u8 *)0xCC008000 = 0xFF;
    *(u8 *)0xCC008000 = 0xFF;
    *(u8 *)0xCC008000 = arg0;
    *(f32 *)0xCC008000 = 0.0f;
    *(f32 *)0xCC008000 = 0.89285713f;

    *(f32 *)0xCC008000 = arg1;
    *(f32 *)0xCC008000 = 0.0f;
    *(f32 *)0xCC008000 = 0.0f;
    *(u8 *)0xCC008000 = 0xFF;
    *(u8 *)0xCC008000 = 0xFF;
    *(u8 *)0xCC008000 = 0xFF;
    *(u8 *)0xCC008000 = arg0;
    *(f32 *)0xCC008000 = 1.0f;
    *(f32 *)0xCC008000 = 0.0f;

    *(f32 *)0xCC008000 = arg1;
    *(f32 *)0xCC008000 = arg1;
    *(f32 *)0xCC008000 = 0.0f;
    *(u8 *)0xCC008000 = 0xFF;
    *(u8 *)0xCC008000 = 0xFF;
    *(u8 *)0xCC008000 = 0xFF;
    *(u8 *)0xCC008000 = arg0;
    *(f32 *)0xCC008000 = 1.0f;
    *(f32 *)0xCC008000 = 0.89285713f;

    GXSetProjectionv(sp8);
    GXSetCurrentMtx(0U);
}
