s32 THPPlayerInit(s32 arg0) {
    s32 temp_r3_1741;
    void (*temp_r3_1751)();
    void THPAudioMixCallback(void);

    GXSetDrawDoneCallback(DrawDoneCallback);
    memset(&ActivePlayer, 0, 0x1D0U);
    OSInitMessageQueue((OSMessageQueue *) ((u8 *) &WorkBuffer + 0x60), (void *) ((u8 *) &WorkBuffer + 0x80), 3);
    if (THPInit() == 0) {
        return 0;
    }
    temp_r3_1741 = OSDisableInterrupts();
    AudioSystem = arg0;
    SoundBufferIndex = 0;
    LastAudioBuffer = NULL;
    CurAudioBuffer = NULL;
    temp_r3_1751 = AIRegisterDMACallback(THPAudioMixCallback);
    OldAIDCallback = temp_r3_1751;
    if ((temp_r3_1751 == NULL) && ((s32) AudioSystem != 0)) {
        AIRegisterDMACallback(NULL);
        OSRestoreInterrupts(temp_r3_1741);
        return 0;
    }
    OSRestoreInterrupts(temp_r3_1741);
    if ((s32) AudioSystem == 0) {
        memset(&WorkBuffer + 0xA0, 0, 0x500U);
        DCFlushRange(&WorkBuffer + 0xA0, 0x500U);
        AIInitDMA((u32) (&WorkBuffer + 0xA0 + (SoundBufferIndex * 0x280)), 0x280U);
        AIStartDMA();
    }
    THP_Initialized = 1;
    return 1;
}
