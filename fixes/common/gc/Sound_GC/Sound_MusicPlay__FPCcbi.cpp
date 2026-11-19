void Sound_MusicPlay(const char *arg0, bool arg1, int arg2) {
    if ((u8) MKArchive_Exists((const char *) Str_Printf("%s.mus", arg0, "%s.mus"), NULL) != 0) {
        if ((s32) M2C_FIELD(&gStreamingMusic, s32 *, 0x90) != 5) {
            if ((s32) M2C_FIELD(&gStreamingMusic, s32 *, 0x90) < 5) {
                if ((s32) M2C_FIELD(&gStreamingMusic, s32 *, 0x90) != 0) {
                    if ((s32) M2C_FIELD(&gStreamingMusic, s32 *, 0x90) < 0) {

                    } else {
                        Sound_MusicStop();
                        goto block_7;
                    }
                } else {
                    goto block_7;
                }
            }
        } else {
block_7:
            M2C_FIELD(&gStreamingMusic, s8 *, 0x95) = 1;
        }
        strncpy((char *) &gStreamingMusic + 0x96, arg0, 0x80U);
        M2C_FIELD(&gStreamingMusic, s8 *, 0x115) = 0;
        M2C_FIELD(&gStreamingMusic, u8 *, 0x116) = arg1;
        M2C_FIELD(&gStreamingMusic, s32 *, 0x118) = arg2;
    }
}
