void MixAudio(short *arg0, short *arg1, unsigned long arg2) {
    u8 *block_cur;
    u8 *temp_r3_121;
    u8 *temp_r3_244;
    u8 *var_r3_144;
    u8 *var_r6_267;
    u8 *var_r28_115;
    u8 *var_r29_238;
    u8 *var_r30_114;
    u16 temp_r4_293;
    u16 temp_r8_171;
    s32 var_r0_174;
    s32 var_r0_188;
    s32 var_r0_295;
    s32 var_r0_307;
    u32 var_ctr_146;
    u32 var_ctr_269;
    u32 var_r29_113;
    u32 var_r30_237;
    u32 var_r5_259;
    u32 var_r7_136;

    if (arg1 != NULL) {
        if (((s32) M2C_FIELD(&ActivePlayer, s32 *, 0xA0) != 0) && ((u8) M2C_FIELD(&ActivePlayer, u8 *, 0xA5) == 2) && ((u8) M2C_FIELD(&ActivePlayer, u8 *, 0xA7) != 0)) {
            var_r29_113 = arg2;
            var_r30_114 = (u8 *) arg0;
            var_r28_115 = (u8 *) arg1;
loop_5:
            if (M2C_FIELD(&ActivePlayer, void **, 0xFC) == NULL) {
                temp_r3_121 = (u8 *) PopDecodedAudioBuffer(0);
                M2C_FIELD(&ActivePlayer, void **, 0xFC) = temp_r3_121;
                if (temp_r3_121 == NULL) {
                    memcpy(var_r30_114, var_r28_115, var_r29_113 * 4);
                    return;
                }
                M2C_FIELD(&ActivePlayer, s32 *, 0xF4) = M2C_FIELD(&ActivePlayer, s32 *, 0xF4) + 1;
                goto block_9;
            }
block_9:
            block_cur = (u8 *) M2C_FIELD(&ActivePlayer, void **, 0xFC);
            var_r7_136 = M2C_FIELD(block_cur, u32 *, 8);
            if (var_r7_136 != 0) {
                if (var_r7_136 >= var_r29_113) {
                    var_r7_136 = var_r29_113;
                }
                var_r3_144 = (u8 *) M2C_FIELD(block_cur, void **, 4);
                var_ctr_146 = var_r7_136;
                if (var_r7_136 > 0U) {
                    do {
                        if ((s32) M2C_FIELD(&ActivePlayer, s32 *, 0xE8) != 0) {
                            M2C_FIELD(&ActivePlayer, s32 *, 0xE8) = (s32) (M2C_FIELD(&ActivePlayer, s32 *, 0xE8) - 1);
                            M2C_FIELD(&ActivePlayer, f32 *, 0xDC) = (f32) (M2C_FIELD(&ActivePlayer, f32 *, 0xDC) + M2C_FIELD(&ActivePlayer, f32 *, 0xE4));
                        } else {
                            M2C_FIELD(&ActivePlayer, f32 *, 0xDC) = (f32) M2C_FIELD(&ActivePlayer, f32 *, 0xE0);
                        }
                        temp_r8_171 = VolumeTable[(s32) M2C_FIELD(&ActivePlayer, f32 *, 0xDC)];
                        var_r0_174 = (s32) M2C_FIELD(var_r28_115, s16 *, 0) + (((s32) temp_r8_171 * (s32) M2C_FIELD(var_r3_144, s16 *, 0)) >> 0xF);
                        if (var_r0_174 < -0x8000) {
                            var_r0_174 = -0x8000;
                        }
                        if (var_r0_174 > 0x7FFF) {
                            var_r0_174 = 0x7FFF;
                        }
                        M2C_FIELD(var_r30_114, s16 *, 0) = (s16) var_r0_174;
                        var_r0_188 = (s32) M2C_FIELD(var_r28_115, s16 *, 2) + (((s32) temp_r8_171 * (s32) M2C_FIELD(var_r3_144, s16 *, 2)) >> 0xF);
                        if (var_r0_188 < -0x8000) {
                            var_r0_188 = -0x8000;
                        }
                        if (var_r0_188 > 0x7FFF) {
                            var_r0_188 = 0x7FFF;
                        }
                        M2C_FIELD(var_r30_114, s16 *, 2) = (s16) var_r0_188;
                        var_r30_114 += 4;
                        var_r28_115 += 4;
                        var_r3_144 += 4;
                        var_ctr_146 -= 1;
                    } while (var_ctr_146 != 0);
                }
                var_r29_113 -= var_r7_136;
                M2C_FIELD(block_cur, u32 *, 8) = (u32) (M2C_FIELD(block_cur, u32 *, 8) - var_r7_136);
                M2C_FIELD(block_cur, void **, 4) = var_r3_144;
                if (M2C_FIELD(block_cur, u32 *, 8) == 0) {
                    PushFreeAudioBuffer(M2C_FIELD(&ActivePlayer, void **, 0xFC));
                    M2C_FIELD(&ActivePlayer, void **, 0xFC) = NULL;
                }
                if (var_r29_113 != 0) {
                    goto loop_5;
                }
            } else {
                goto loop_5;
            }
        } else {
            memcpy(arg0, arg1, arg2 * 4);
        }
    } else if (((s32) M2C_FIELD(&ActivePlayer, s32 *, 0xA0) != 0) && ((u8) M2C_FIELD(&ActivePlayer, u8 *, 0xA5) == 2) && ((u8) M2C_FIELD(&ActivePlayer, u8 *, 0xA7) != 0)) {
        var_r30_237 = arg2;
        var_r29_238 = (u8 *) arg0;
loop_34:
        if (M2C_FIELD(&ActivePlayer, void **, 0xFC) == NULL) {
            temp_r3_244 = (u8 *) PopDecodedAudioBuffer(0);
            M2C_FIELD(&ActivePlayer, void **, 0xFC) = temp_r3_244;
            if (temp_r3_244 == NULL) {
                memset(arg0, 0, var_r30_237 * 4);
                return;
            }
            M2C_FIELD(&ActivePlayer, s32 *, 0xF4) = M2C_FIELD(&ActivePlayer, s32 *, 0xF4) + 1;
            goto block_38;
        }
block_38:
        block_cur = (u8 *) M2C_FIELD(&ActivePlayer, void **, 0xFC);
        var_r5_259 = M2C_FIELD(block_cur, u32 *, 8);
        if (var_r5_259 != 0) {
            if (var_r5_259 >= var_r30_237) {
                var_r5_259 = var_r30_237;
            }
            var_r6_267 = (u8 *) M2C_FIELD(block_cur, void **, 4);
            var_ctr_269 = var_r5_259;
            if (var_r5_259 > 0U) {
                do {
                    if ((s32) M2C_FIELD(&ActivePlayer, s32 *, 0xE8) != 0) {
                        M2C_FIELD(&ActivePlayer, s32 *, 0xE8) = (s32) (M2C_FIELD(&ActivePlayer, s32 *, 0xE8) - 1);
                        M2C_FIELD(&ActivePlayer, f32 *, 0xDC) = (f32) (M2C_FIELD(&ActivePlayer, f32 *, 0xDC) + M2C_FIELD(&ActivePlayer, f32 *, 0xE4));
                    } else {
                        M2C_FIELD(&ActivePlayer, f32 *, 0xDC) = (f32) M2C_FIELD(&ActivePlayer, f32 *, 0xE0);
                    }
                    temp_r4_293 = VolumeTable[(s32) M2C_FIELD(&ActivePlayer, f32 *, 0xDC)];
                    var_r0_295 = ((s32) temp_r4_293 * (s32) M2C_FIELD(var_r6_267, s16 *, 0)) >> 0xF;
                    if (var_r0_295 < -0x8000) {
                        var_r0_295 = -0x8000;
                    }
                    if (var_r0_295 > 0x7FFF) {
                        var_r0_295 = 0x7FFF;
                    }
                    M2C_FIELD(var_r29_238, s16 *, 0) = (s16) var_r0_295;
                    var_r0_307 = ((s32) temp_r4_293 * (s32) M2C_FIELD(var_r6_267, s16 *, 2)) >> 0xF;
                    if (var_r0_307 < -0x8000) {
                        var_r0_307 = -0x8000;
                    }
                    if (var_r0_307 > 0x7FFF) {
                        var_r0_307 = 0x7FFF;
                    }
                    M2C_FIELD(var_r29_238, s16 *, 2) = (s16) var_r0_307;
                    var_r29_238 += 4;
                    var_r6_267 += 4;
                    var_ctr_269 -= 1;
                } while (var_ctr_269 != 0);
            }
            var_r30_237 -= var_r5_259;
            M2C_FIELD(block_cur, u32 *, 8) = (u32) (M2C_FIELD(block_cur, u32 *, 8) - var_r5_259);
            M2C_FIELD(block_cur, void **, 4) = var_r6_267;
            if (M2C_FIELD(block_cur, u32 *, 8) == 0) {
                PushFreeAudioBuffer(M2C_FIELD(&ActivePlayer, void **, 0xFC));
                M2C_FIELD(&ActivePlayer, void **, 0xFC) = NULL;
            }
            if (var_r30_237 != 0) {
                goto loop_34;
            }
        } else {
            goto loop_34;
        }
    } else {
        memset(arg0, 0, arg2 * 4);
    }
}
