void THPPlayerStop(void) {
    if (((s32) M2C_FIELD(&ActivePlayer, s32 *, 0xA0) != 0) && ((u8) M2C_FIELD(&ActivePlayer, u8 *, 0xA4) != 0)) {
        M2C_FIELD(&ActivePlayer, s8 *, 0xA5) = 0;
        M2C_FIELD(&ActivePlayer, u8 *, 0xA4) = 0U;
        VISetPostRetraceCallback(OldVIPostCallback);
        if ((s32) M2C_FIELD(&ActivePlayer, s32 *, 0xB0) == 0) {
            DVDCancel(&ActivePlayer);
            ReadThreadCancel();
        }
        VideoDecodeThreadCancel();
        if ((u8) M2C_FIELD(&ActivePlayer, u8 *, 0xA7) != 0) {
            AudioDecodeThreadCancel();
        }
        do {

        } while (PopUsedTextureSet() != NULL);
        M2C_FIELD(&ActivePlayer, s32 *, 0xE8) = 0;
        M2C_FIELD(&ActivePlayer, f32 *, 0xDC) = (f32) M2C_FIELD(&ActivePlayer, f32 *, 0xE0);
        M2C_FIELD(&ActivePlayer, s32 *, 0xA8) = 0;
        M2C_FIELD(&ActivePlayer, s32 *, 0xAC) = 0;
    }
}
