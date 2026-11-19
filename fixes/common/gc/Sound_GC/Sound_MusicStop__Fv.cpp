u8 StreamingBuffer_IsActive(void);
void StreamingBuffer_Stop(void);
void Sound_MusicStop() {
    if ((s32) M2C_FIELD(&gStreamingMusic, s32 *, 0x90) != 5) {
        if ((s32) M2C_FIELD(&gStreamingMusic, s32 *, 0x90) == 0) {
            return;
        }
        if (StreamingBuffer_IsActive() != 0) {
            StreamingBuffer_Stop();
        }
        bSysPausedMusic = 0;
        M2C_FIELD(&gStreamingMusic, s8 *, 0x94) = 0;
        MIXSetInput(M2C_FIELD(&gStreamingMusic, void **, 0x88), -0x3C0);
        MIXSetInput(M2C_FIELD(&gStreamingMusic, void **, 0x8C), -0x3C0);
        AXSetVoiceState((AXVPB *) M2C_FIELD(&gStreamingMusic, void **, 0x88), 0);
        AXSetVoiceState((AXVPB *) M2C_FIELD(&gStreamingMusic, void **, 0x8C), 0);
        MKArchive_Close(M2C_FIELD(&gStreamingMusic, s32 *, 0x80));
        M2C_FIELD(&gStreamingMusic, s32 *, 0x90) = 5;
    }
}
