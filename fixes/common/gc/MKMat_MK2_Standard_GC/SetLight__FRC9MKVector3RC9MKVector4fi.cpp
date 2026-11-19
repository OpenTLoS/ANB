void SetLight(const MKVector3 &arg0, const MKVector4 &arg1, float arg2, int arg3) {
    struct SetLightMtx {
        f32 m[16];
    };
    GXLightObj spA0;
    f32 spMtx[16] __attribute__((aligned(32)));
    f32 sp30;
    f32 sp2C;
    f32 sp28;
    s32 sp24;
    s32 sp20;
    f32 temp_f10_2853;
    f32 temp_f11_2857;
    f32 temp_f12_2865;
    f32 temp_f6_2851;
    f32 temp_f7_2862;
    f32 temp_f8_2860;
    f32 temp_f9_2850;
    f32 var_f0_2930;
    u8 temp_r0_2944;

    *(SetLightMtx *) spMtx = *(SetLightMtx *) MKView_GetWorldToViewMatrix();
    temp_f9_2850 = spMtx[6] * -1.0f;
    temp_f6_2851 = arg0.unk4;
    temp_f10_2853 = spMtx[2] * -1.0f;
    temp_f11_2857 = arg0.unk0;
    temp_f8_2860 = spMtx[10] * -1.0f;
    temp_f7_2862 = spMtx[14] * -1.0f;
    temp_f12_2865 = arg0.unk8;
    spMtx[2] = temp_f10_2853;
    spMtx[6] = temp_f9_2850;
    spMtx[10] = temp_f8_2860;
    sp30 = temp_f7_2862 + ((temp_f12_2865 * temp_f8_2860) + ((temp_f11_2857 * temp_f10_2853) + (temp_f6_2851 * temp_f9_2850)));
    sp28 = spMtx[12] + ((temp_f12_2865 * spMtx[8]) + ((temp_f11_2857 * spMtx[0]) + (temp_f6_2851 * spMtx[4])));
    sp2C = spMtx[13] + ((temp_f12_2865 * spMtx[9]) + ((temp_f11_2857 * spMtx[1]) + (temp_f6_2851 * spMtx[5])));
    spMtx[14] = temp_f7_2862;
    GXInitLightPos(&spA0, sp28, sp2C, sp30);
    sp24 = lit_457;
    sp24 = (s8) (255.0f * arg1.unk0);
    (*(u8 *) ((u8 *) &sp20 + 0x5)) = (s8) (255.0f * arg1.unk4);
    (*(u8 *) ((u8 *) &sp20 + 0x6)) = (s8) (255.0f * arg1.unk8);
    sp20 = (s32) sp24;
    GXInitLightColor(&spA0, *(GXColor *) &sp20);
    GXInitLightDir(&spA0, 0.0f, -1.0f, 0.0f);
    GXInitLightAttnA(&spA0, 1.0f, 0.0f, 0.0f);
    var_f0_2930 = 0.01f;
    if (arg2 > var_f0_2930) {
        var_f0_2930 = arg2;
    }
    GXInitLightAttnK(&spA0, 0.0f, 0.0f, omniFalloff / (var_f0_2930 * var_f0_2930));
    temp_r0_2944 = 1 << (arg3 + 3);
    MKLight_LightMask |= temp_r0_2944;
    GXLoadLightObjImm(&spA0, (enum _GXLightID) temp_r0_2944);
    GXFlush();
}
