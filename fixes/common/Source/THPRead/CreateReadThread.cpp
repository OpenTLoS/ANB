extern "C" s32 CreateReadThread(s32 arg0);
s32 CreateReadThread(s32 arg0) {
    u8 *base = (u8 *) &FreeReadBufferQueue;
    if (OSCreateThread((OSThread *) (base + 0xD8), (void *(*)(void *)) Reader, NULL, base + 0x3F0 + 0x1000, 0x1000U, arg0, 1U) == 0) {
        return 0;
    }
    OSInitMessageQueue((OSMessageQueue *) base, base + 0x60, 0xA);
    OSInitMessageQueue((OSMessageQueue *) (base + 0x20), base + 0x88, 0xA);
    OSInitMessageQueue((OSMessageQueue *) (base + 0x40), base + 0xB0, 0xA);
    ReadThreadCreated = 1;
    return 1;
}
