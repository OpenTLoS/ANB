s32 THPPlayerPrepare(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r29_1126;
    u8 *temp_r4_base;
    void InitAllMessageQueue(void);
    s32 WaitUntilPrepare(void);

    if (((s32) M2C_FIELD(&ActivePlayer, s32 *, 0xA0) != 0) && ((u8) M2C_FIELD(&ActivePlayer, u8 *, 0xA4) == 0)) {
        if (arg0 > 0) {
            if ((u32) M2C_FIELD(&ActivePlayer, u32 *, 0x60) == 0U) {
                return 0;
            }
            if ((u32) M2C_FIELD(&ActivePlayer, u32 *, 0x50) > (u32) arg0) {
                if (DVDReadPrio((DVDFileInfo *) &ActivePlayer, &WorkBuffer, 0x20, M2C_FIELD(&ActivePlayer, u32 *, 0x60) + ((arg0 - 1) * 4), 2) < 0) {
                    return 0;
                }
                M2C_FIELD(&ActivePlayer, s32 *, 0xC0) = arg0;
                M2C_FIELD(&ActivePlayer, s32 *, 0xB8) = (s32) (M2C_FIELD(&ActivePlayer, s32 *, 0x64) + M2C_FIELD(&WorkBuffer, s32 *, 0));
                M2C_FIELD(&ActivePlayer, s32 *, 0xBC) = (s32) (M2C_FIELD(&WorkBuffer, s32 *, 4) - M2C_FIELD(&WorkBuffer, s32 *, 0));
                goto block_11;
            }
            return 0;
        }
        M2C_FIELD(&ActivePlayer, s32 *, 0xB8) = (s32) M2C_FIELD(&ActivePlayer, s32 *, 0x64);
        M2C_FIELD(&ActivePlayer, s32 *, 0xBC) = (s32) M2C_FIELD(&ActivePlayer, s32 *, 0x54);
        M2C_FIELD(&ActivePlayer, s32 *, 0xC0) = arg0;
block_11:
        if ((u8) M2C_FIELD(&ActivePlayer, u8 *, 0xA7) != 0) {
            if ((arg2 < 0) || ((u32) arg2 >= (u32) M2C_FIELD(&ActivePlayer, u32 *, 0x98))) {
                return 0;
            }
            M2C_FIELD(&ActivePlayer, s32 *, 0xEC) = arg2;
            goto block_16;
        }
block_16:
        M2C_FIELD(&ActivePlayer, s8 *, 0xA6) = (s8) (arg1 & 1);
        M2C_FIELD(&ActivePlayer, s32 *, 0xD8) = 0;
        if ((s32) M2C_FIELD(&ActivePlayer, s32 *, 0xB0) != 0) {
            if (DVDReadPrio((DVDFileInfo *) &ActivePlayer, M2C_FIELD(&ActivePlayer, void **, 0xB4), M2C_FIELD(&ActivePlayer, s32 *, 0x58), M2C_FIELD(&ActivePlayer, s32 *, 0x64), 2) < 0) {
                return 0;
            }
            temp_r4_base = (u8 *) M2C_FIELD(&ActivePlayer, void **, 0xB4);
            temp_r29_1126 = (temp_r4_base + M2C_FIELD(&ActivePlayer, s32 *, 0xB8)) - M2C_FIELD(&ActivePlayer, s32 *, 0x64);
            CreateVideoDecodeThread(0x14, temp_r29_1126);
            if ((u8) M2C_FIELD(&ActivePlayer, u8 *, 0xA7) != 0) {
                CreateAudioDecodeThread(0xC, temp_r29_1126);
            }
            goto block_24;
        }
        CreateVideoDecodeThread(0x14, NULL);
        if ((u8) M2C_FIELD(&ActivePlayer, u8 *, 0xA7) != 0) {
            CreateAudioDecodeThread(0xC, NULL);
        }
        CreateReadThread(8);
block_24:
        InitAllMessageQueue();
        VideoDecodeThreadStart();
        if ((u8) M2C_FIELD(&ActivePlayer, u8 *, 0xA7) != 0) {
            AudioDecodeThreadStart();
        }
        if ((s32) M2C_FIELD(&ActivePlayer, s32 *, 0xB0) == 0) {
            ReadThreadStart();
        }
        if (WaitUntilPrepare() == 0) {
            return 0;
        }
        M2C_FIELD(&ActivePlayer, u8 *, 0xA4) = 1U;
        M2C_FIELD(&ActivePlayer, s8 *, 0xA5) = 0;
        M2C_FIELD(&ActivePlayer, s32 *, 0xF8) = 0;
        M2C_FIELD(&ActivePlayer, s32 *, 0xFC) = 0;
        M2C_FIELD(&ActivePlayer, s32 *, 0xF0) = 0;
        M2C_FIELD(&ActivePlayer, s32 *, 0xF4) = 0;
        OldVIPostCallback = VISetPostRetraceCallback(PlayControl);
        return 1;
    }
    return 0;
}
