void MKZRequest_CheckRequest(MKZRequest *arg0) {
    MKVector3 sp8;
    GXRenderModeObj *temp_r31_88;
    f32 var_f0_172;
    s32 temp_r28_56;
    s32 temp_r30_55;
    s32 var_ctr_152;
    s32 var_r0_106;
    s32 var_r0_96;
    s32 var_r3_101;
    s32 var_r3_112;
    s32 var_r5_150;
    s32 var_r6_151;
    u16 var_r28_118;
    u16 var_r30_107;

    if ((s8) init_991 == 0) {
        stencilVal_990 = 0x1C;
        init_991 = 1;
    }
    MKView_TransformPoint3Dto2D(&sp8, *((MKVector3 *) arg0));
    temp_r30_55 = (s32) (640.0f * (sp8.unk0 / 640.0f)) - 8;
    temp_r28_56 = (s32) (400.0f * (sp8.unk4 * 0.001953125f)) - 8;
    if ((sp8.unk8 < 0.0f) || (sp8.unk8 > 1.0f) || ((temp_r30_55 + 0x10) < 0) || (temp_r30_55 >= 0x280) || ((temp_r28_56 + 0x10) < 0) || (temp_r28_56 >= 0x190)) {
        arg0->unk10 = 0.0f;
        return;
    }
    GXSetPointSize(0x3CU, GX_TO_ZERO);
    MK_SetVDMode((MK_VertexDescriptorMode) 1);
    MKMaterial_SetMaterial(NULL);
    GXSetColorUpdate(0U);
    GXSetZMode(1U, GX_LEQUAL, 0U);
    temp_r31_88 = GPGetRenderModeObj();
    GXSetCopyFilter(0U, NULL, 0U, NULL);
    GXSetDither(0U);
    var_r0_96 = lit_1001;
    if (temp_r30_55 < var_r0_96) {
        var_r0_96 = temp_r30_55;
    }
    var_r3_101 = lit_1000;
    if (var_r0_96 > var_r3_101) {
        var_r3_101 = var_r0_96;
    }
    var_r0_106 = lit_1003;
    var_r30_107 = (u16) var_r3_101;
    if (temp_r28_56 < var_r0_106) {
        var_r0_106 = temp_r28_56;
    }
    var_r3_112 = lit_1002;
    if (var_r0_106 > var_r3_112) {
        var_r3_112 = var_r0_106;
    }
    var_r28_118 = (u16) var_r3_112;
    if (var_r30_107 & 1) {
        var_r30_107 += 1;
    }
    if (var_r28_118 & 1) {
        var_r28_118 += 1;
    }
    GXSetDstAlpha(1U, stencilVal_990);
    GXBegin(GX_POINTS, GX_VTXFMT0, 1U);
    *(f32 *)0xCC008000 = arg0->unk0;
    *(f32 *)0xCC008000 = arg0->unk4;
    *(f32 *)0xCC008000 = arg0->unk8;
    *(f32 *)0xCC008000 = 0xFFFF;
    DCInvalidateRange(arg0->unk20, 0x100U);
    var_r5_150 = 0;
    var_r6_151 = 0;
    var_ctr_152 = 0x100;
    do {
        if ((u8) stencilVal_990 == *((u8 *) arg0->unk20 + var_r6_151)) {
            var_r5_150 += 1;
        }
        var_r6_151 += 1;
        var_ctr_152 -= 1;
    } while (var_ctr_152 != 0);
    arg0->unk10 = (f32) var_r5_150 / 100.0f;
    var_f0_172 = arg0->unk10;
    if (var_f0_172 < 1.0f) {

    } else {
        var_f0_172 = 1.0f;
    }
    if (var_f0_172 > 0.0f) {

    } else {
        var_f0_172 = 0.0f;
    }
    arg0->unk10 = var_f0_172;
    GXSetTexCopySrc(var_r30_107, var_r28_118, 0x10U, 0x10U);
    GXSetTexCopyDst(0x10U, 0x10U, GX_TF_A8, 0U);
    GXSetDstAlpha(1U, 0x3FU);
    GXCopyTex(arg0->unk20, 1U);
    GXSetCopyFilter(temp_r31_88->aa, (u8 (*)[2]) temp_r31_88->sample_pattern[0], 1U, temp_r31_88->vfilter);
    GXSetDither(1U);
    MKMaterial_SetMaterial(NULL);
}
