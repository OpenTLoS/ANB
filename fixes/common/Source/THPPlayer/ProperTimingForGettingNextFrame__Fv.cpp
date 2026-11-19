s32 ProperTimingForGettingNextFrame(void) {
    s32 temp_r31_650;
    s64 num;

    if (M2C_FIELD(&ActivePlayer, s32 *, 0x88) & 1) {
        if (VIGetNextField() == 0) {
            return 1;
        }
        goto block_11;
    }
    if (M2C_FIELD(&ActivePlayer, s32 *, 0x88) & 2) {
        if (VIGetNextField() == 1) {
            return 1;
        }
        goto block_11;
    }
    temp_r31_650 = (s32) (100.0f * M2C_FIELD(&ActivePlayer, f32 *, 0x4C));
    if (VIGetTvFormat() == 1) {
        num = (s64) M2C_FIELD(&ActivePlayer, s32 *, 0xCC) * temp_r31_650 + ((s64) (M2C_FIELD(&ActivePlayer, s32 *, 0xC8) * temp_r31_650) << 32);
        M2C_FIELD(&ActivePlayer, u32 *, 0xD4) = (u32) (num / 0x1388);
    } else {
        num = (s64) M2C_FIELD(&ActivePlayer, s32 *, 0xCC) * temp_r31_650 + ((s64) (M2C_FIELD(&ActivePlayer, s32 *, 0xC8) * temp_r31_650) << 32);
        M2C_FIELD(&ActivePlayer, u32 *, 0xD4) = (u32) (num / 0x176A);
    }
    if ((s32) M2C_FIELD(&ActivePlayer, s32 *, 0xD0) != (s32) M2C_FIELD(&ActivePlayer, u32 *, 0xD4)) {
        M2C_FIELD(&ActivePlayer, s32 *, 0xD0) = (s32) M2C_FIELD(&ActivePlayer, u32 *, 0xD4);
        return 1;
    }
block_11:
    return 0;
}
