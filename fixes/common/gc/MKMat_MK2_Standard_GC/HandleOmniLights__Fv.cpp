void HandleOmniLights() {
    void SetLight(const MKVector3 &, const MKVector4 &, float, int);
    MKVector3 vecA;
    MKVector3 vecB;
    MKVector3 vecC;
    OmniLight *sp48[4];
    u8 *temp_r4_2667;
    u8 *temp_r3_2668;
    u8 *temp_r3_2680;
    MKVector4 *temp_r4_2741;
    s32 temp_r29_2735;
    s32 var_r0_2749;
    s32 var_r28_2738;
    s32 var_r30_2734;

    temp_r4_2667 = (u8 *) MKMaterial_LocalityArray + (MKMaterial_CurrentLocalityIndex * 8);
    temp_r3_2668 = M2C_FIELD(temp_r4_2667, u8 **, 4);
    if (temp_r3_2668 != NULL) {
        temp_r3_2680 = M2C_FIELD(temp_r4_2667, u8 **, 0);
        vecA.unk0 = (0.5f * M2C_FIELD(temp_r3_2668, f32 *, 0x10)) + M2C_FIELD(temp_r3_2668, f32 *, 0);
        vecA.unk4 = (0.5f * M2C_FIELD(temp_r3_2668, f32 *, 0x14)) + M2C_FIELD(temp_r3_2668, f32 *, 4);
        vecA.unk8 = (0.5f * M2C_FIELD(temp_r3_2668, f32 *, 0x18)) + M2C_FIELD(temp_r3_2668, f32 *, 8);
        vecC = vecA;
        if (temp_r3_2680 != NULL) {
            vecB.unk0 = M2C_FIELD(temp_r3_2680, f32 *, 0x30) + ((vecA.unk8 * M2C_FIELD(temp_r3_2680, f32 *, 0x20)) + ((vecA.unk0 * M2C_FIELD(temp_r3_2680, f32 *, 0)) + (vecA.unk4 * M2C_FIELD(temp_r3_2680, f32 *, 0x10))));
            vecB.unk4 = M2C_FIELD(temp_r3_2680, f32 *, 0x34) + ((vecA.unk8 * M2C_FIELD(temp_r3_2680, f32 *, 0x24)) + ((vecA.unk0 * M2C_FIELD(temp_r3_2680, f32 *, 4)) + (vecA.unk4 * M2C_FIELD(temp_r3_2680, f32 *, 0x14))));
            vecB.unk8 = M2C_FIELD(temp_r3_2680, f32 *, 0x38) + ((vecA.unk8 * M2C_FIELD(temp_r3_2680, f32 *, 0x28)) + ((vecA.unk0 * M2C_FIELD(temp_r3_2680, f32 *, 8)) + (vecA.unk4 * M2C_FIELD(temp_r3_2680, f32 *, 0x18))));
            vecC = vecB;
        }
        var_r30_2734 = 0;
        temp_r29_2735 = OmniLight_FindNearestGroup(vecC, M2C_FIELD(temp_r3_2668, f32 *, 0xC), sp48, 4);
        MKLight_LightMask = 0;
        var_r28_2738 = 0;
loop_5:
        var_r0_2749 = lit_484;
        if (temp_r29_2735 < var_r0_2749) {
            var_r0_2749 = temp_r29_2735;
        }
        if (var_r28_2738 < var_r0_2749) {
            temp_r4_2741 = (MKVector4 *) (*(OmniLight **) ((u8 *) sp48 + var_r30_2734));
            SetLight(*(MKVector3 *) ((u8 *) temp_r4_2741 + 0x10), *temp_r4_2741, M2C_FIELD(temp_r4_2741, f32 *, 0x20), var_r28_2738);
            var_r28_2738 += 1;
            var_r30_2734 += 4;
            goto loop_5;
        }
    }
}
