void PlayControl(unsigned long retraceCount) {
    s32 temp_r4_787;
    s32 temp_r5_786;
    s32 var_r30_760;
    u32 var_r5_912;

    if (((void (*)(u32)) OldVIPostCallback) != NULL) {
        OldVIPostCallback(retraceCount);
    }
    var_r30_760 = -1;
    if (((s32) M2C_FIELD(&ActivePlayer, s32 *, 0xA0) != 0) && ((u8) M2C_FIELD(&ActivePlayer, u8 *, 0xA4) == 2)) {
        if (((s32) M2C_FIELD(&ActivePlayer, s32 *, 0xA8) != 0) || ((s32) M2C_FIELD(&ActivePlayer, s32 *, 0xAC) != 0)) {
            M2C_FIELD(&ActivePlayer, u8 *, 0xA4) = 5U;
            M2C_FIELD(&ActivePlayer, s8 *, 0xA5) = 5;
            return;
        }
        temp_r5_786 = M2C_FIELD(&ActivePlayer, s32 *, 0xCC) + 1;
        temp_r4_787 = M2C_FIELD(&ActivePlayer, s32 *, 0xC8) + M2C_CARRY;
        M2C_FIELD(&ActivePlayer, s32 *, 0xCC) = temp_r5_786;
        M2C_FIELD(&ActivePlayer, s32 *, 0xC8) = temp_r4_787;
        if (((temp_r5_786 ^ 0) | (temp_r4_787 ^ 0)) == 0) {
            if (ProperTimingForStart() != 0) {
                if ((u8) M2C_FIELD(&ActivePlayer, u8 *, 0xA7) != 0) {
                    if ((s32) (M2C_FIELD(&ActivePlayer, s32 *, 0xF0) - M2C_FIELD(&ActivePlayer, s32 *, 0xF4)) <= 1) {
                        var_r30_760 = PopDecodedTextureSet(0);
                        M2C_FIELD(&ActivePlayer, s32 *, 0xF0) = (s32) (M2C_FIELD(&ActivePlayer, s32 *, 0xF0) + 1);
                        M2C_FIELD(&ActivePlayer, s32 *, 0xD8) = (s32) (M2C_FIELD(&ActivePlayer, s32 *, 0xD8) - 1);
                    } else {
                        M2C_FIELD(&ActivePlayer, s8 *, 0xA5) = 2;
                    }
                } else {
                    var_r30_760 = PopDecodedTextureSet(0);
                }
            } else {
                M2C_FIELD(&ActivePlayer, s32 *, 0xCC) = -1;
                M2C_FIELD(&ActivePlayer, s32 *, 0xC8) = -1;
            }
        } else {
            if (((temp_r5_786 ^ 1) | (temp_r4_787 ^ 0)) == 0) {
                M2C_FIELD(&ActivePlayer, s8 *, 0xA5) = 2;
            }
            if (ProperTimingForGettingNextFrame() != 0) {
                if ((u8) M2C_FIELD(&ActivePlayer, u8 *, 0xA7) != 0) {
                    if ((s32) (M2C_FIELD(&ActivePlayer, s32 *, 0xF0) - M2C_FIELD(&ActivePlayer, s32 *, 0xF4)) <= 1) {
                        var_r30_760 = PopDecodedTextureSet(0);
                        M2C_FIELD(&ActivePlayer, s32 *, 0xF0) = (s32) (M2C_FIELD(&ActivePlayer, s32 *, 0xF0) + 1);
                        M2C_FIELD(&ActivePlayer, s32 *, 0xD8) = (s32) (M2C_FIELD(&ActivePlayer, s32 *, 0xD8) - 1);
                    }
                } else {
                    var_r30_760 = PopDecodedTextureSet(0);
                }
            }
        }
        if (((u32) var_r30_760 != 0U) && ((u32) (var_r30_760 + 0x10000) != -1U)) {
            if ((void *) M2C_FIELD(&ActivePlayer, void **, 0xF8) != NULL) {
                PushUsedTextureSet(M2C_FIELD(&ActivePlayer, void **, 0xF8));
            }
            M2C_FIELD(&ActivePlayer, void **, 0xF8) = (void *) var_r30_760;
        }
        if (!(M2C_FIELD(&ActivePlayer, u8 *, 0xA6) & 1)) {
            if ((u8) M2C_FIELD(&ActivePlayer, u8 *, 0xA7) != 0) {
                if (((u32) (M2C_FIELD(&ActivePlayer, s32 *, 0xF4) + M2C_FIELD(&ActivePlayer, s32 *, 0xC0)) == (u32) M2C_FIELD(&ActivePlayer, u32 *, 0x50)) && ((u32) M2C_FIELD(&ActivePlayer, u32 *, 0xFC) == 0U)) {
                    M2C_FIELD(&ActivePlayer, s8 *, 0xA5) = 3;
                    M2C_FIELD(&ActivePlayer, u8 *, 0xA4) = 3U;
                }
            } else {
                if ((void *) M2C_FIELD(&ActivePlayer, void **, 0xF8) != NULL) {
                    var_r5_912 = M2C_FIELD(M2C_FIELD(&ActivePlayer, void **, 0xF8), s32 *, 0xC) + M2C_FIELD(&ActivePlayer, s32 *, 0xC0);
                } else {
                    var_r5_912 = M2C_FIELD(&ActivePlayer, s32 *, 0xC0) - 1;
                }
                if ((var_r5_912 == (u32) (M2C_FIELD(&ActivePlayer, u32 *, 0x50) - 1)) && ((u32) var_r30_760 == 0U)) {
                    M2C_FIELD(&ActivePlayer, s8 *, 0xA5) = 3;
                    M2C_FIELD(&ActivePlayer, u8 *, 0xA4) = 3U;
                }
            }
        }
    }
}
