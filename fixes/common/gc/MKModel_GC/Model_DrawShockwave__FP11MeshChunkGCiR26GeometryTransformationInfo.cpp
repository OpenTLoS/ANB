void Model_DrawShockwave(MeshChunkGC *arg0, int arg1, GeometryTransformationInfo &arg2) {
    f32 temp_f28_1233;
    f32 temp_f29_1232;
    f32 temp_f29_1235;
    f32 temp_f30_1230;
    f32 temp_f31_1226;
    f32 temp_f6_1189;
    f32 temp_f6_1204;
    f32 temp_f7_1187;
    f32 temp_f8_1190;
    f32 var_f13_1193;
    f32 var_f4_1181;
    f32 var_f7_1207;
    s32 temp_r10_1158;
    s32 var_ctr_1201;
    s32 var_r3_1160;
    s32 var_r5_1170;
    s32 var_r7_1200;
    u16 temp_r0_1169;
    u16 temp_r11_1180;
    u16 temp_r6_1264;
    u8 var_r5_1135;
    u8 *temp_r12_1177;
    u8 *temp_r30_1129;
    u8 *temp_r30_1137;
    u8 *temp_r6_1184;
    u8 *temp_r6_1203;
    u8 *var_r4_1168;
    u8 *var_r5_1156;

    temp_r30_1129 = (u8 *) arg0 + (arg0->unk10 + 0x20);
    GXSetArray(GX_VA_CLR0, temp_r30_1129, 4U);
    var_r5_1135 = 0x14;
    temp_r30_1137 = temp_r30_1129 + arg0->unk14;
    if ((s32) arg2.unk0 == 1) {
        var_r5_1135 = 0xC;
    }
    GXSetArray(GX_VA_POS, temp_r30_1137, var_r5_1135);
    GXSetArray(GX_VA_TEX0, temp_r30_1137 + arg0->unk18, 4U);
    MK_SetVDMode((MK_VertexDescriptorMode) 7);
    GXFlush();
    var_r5_1156 = (u8 *) arg0 + 0x20;
    temp_r10_1158 = arg1 / 4;
    var_r3_1160 = 0;
loop_20:
    if (var_r3_1160 < (s32) arg0->unk6) {
        var_r4_1168 = var_r5_1156 + 3;
        temp_r0_1169 = M2C_FIELD(var_r5_1156, u16 *, 1);
        var_r5_1170 = 0;
        *(u8 *)0xCC008000 = M2C_FIELD(var_r5_1156, u8 *, 0);
        *(u16 *)0xCC008000 = temp_r0_1169;
        temp_r12_1177 = (u8 *) arg0 + (arg0->unk10 + arg0->unk14 + 0x20);
loop_18:
        if (var_r5_1170 < (s32) temp_r0_1169) {
            temp_r11_1180 = M2C_FIELD(var_r4_1168, u16 *, 0);
            var_f4_1181 = 0.0f;
            temp_r6_1184 = temp_r12_1177 + (temp_r11_1180 * temp_r10_1158 * 4);
            temp_f7_1187 = M2C_FIELD(temp_r6_1184, f32 *, 4) - M2C_FIELD(&gShockWaveData, f32 *, 0x54);
            temp_f6_1189 = M2C_FIELD(temp_r6_1184, f32 *, 0) - M2C_FIELD(&gShockWaveData, f32 *, 0x50);
            temp_f8_1190 = M2C_FIELD(temp_r6_1184, f32 *, 8) - M2C_FIELD(&gShockWaveData, f32 *, 0x58);
            var_f13_1193 = (temp_f8_1190 * temp_f8_1190) + ((temp_f6_1189 * temp_f6_1189) + (temp_f7_1187 * temp_f7_1187));
            if (var_f13_1193 > 0.000001f) {
                var_f13_1193 *= __frsqrte(var_f13_1193);
            }
            var_r7_1200 = 0;
            var_ctr_1201 = 4;
            do {
                temp_r6_1203 = (u8 *) &gShockWaveData + var_r7_1200;
                temp_f6_1204 = M2C_FIELD(temp_r6_1203, f32 *, 0x10);
                var_f7_1207 = var_f13_1193 - -((0.5f * temp_f6_1204) - M2C_FIELD(temp_r6_1203, f32 *, 0));
                if (var_f7_1207 < temp_f6_1204) {

                } else {
                    var_f7_1207 = temp_f6_1204;
                }
                if (var_f7_1207 > 0.0f) {

                } else {
                    var_f7_1207 = 0.0f;
                }
                if ((var_f7_1207 > 0.0f) && (var_f7_1207 < temp_f6_1204)) {
                    temp_f31_1226 = var_f7_1207 * M2C_FIELD(temp_r6_1203, f32 *, 0x30);
                    temp_f30_1230 = temp_f31_1226 * temp_f31_1226;
                    temp_f29_1232 = temp_f31_1226 * temp_f30_1230;
                    temp_f28_1233 = temp_f29_1232 * temp_f30_1230;
                    temp_f29_1235 = temp_f28_1233 * temp_f30_1230;
                    var_f4_1181 += ((temp_f29_1235 * temp_f30_1230 * 0.0000027557319f) + ((temp_f29_1235 * -0.0001984127f) + ((temp_f28_1233 * 0.008333334f) + ((temp_f29_1232 * -0.16666667f) + temp_f31_1226)))) * M2C_FIELD(temp_r6_1203, f32 *, 0x40);
                }
                var_r7_1200 += 4;
                var_ctr_1201 -= 1;
            } while (var_ctr_1201 != 0);
            var_r5_1170 += 1;
            *(f32 *)0xCC008000 = *(f32 *) (temp_r12_1177 + (temp_r11_1180 * temp_r10_1158 * 4));
            *(f32 *)0xCC008000 = var_f4_1181 + *(f32 *) (temp_r12_1177 + ((M2C_FIELD(var_r4_1168, u16 *, 0) * temp_r10_1158 * 4) + 4));
            *(f32 *)0xCC008000 = *(f32 *) (temp_r12_1177 + ((M2C_FIELD(var_r4_1168, u16 *, 0) * temp_r10_1158 * 4) + 8));
            *(u16 *)0xCC008000 = (u16) M2C_FIELD(var_r4_1168, u16 *, 5);
            temp_r6_1264 = M2C_FIELD(var_r4_1168, u16 *, 7);
            var_r4_1168 += 9;
            *(u16 *)0xCC008000 = temp_r6_1264;
            goto loop_18;
        }
        var_r5_1156 = var_r4_1168;
        var_r3_1160 += 1;
        goto loop_20;
    }
}
