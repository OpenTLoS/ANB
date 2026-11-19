s32 CreateVideoDecodeThread(long arg0, unsigned char *arg1) {
    void VideoDecoderForOnMemory(void *);
    unsigned char *base = (unsigned char *) &VideoDecodeThread;

    if (arg1 != NULL) {
        if (OSCreateThread(&VideoDecodeThread, (void *(*)(void *)) VideoDecoderForOnMemory, arg1, base + 0x318 + 0x1000, 0x1000, arg0, 1) == 0) {
            return 0;
        }
        goto block_5;
    }
    if (OSCreateThread(&VideoDecodeThread, (void *(*)(void *)) VideoDecoder, NULL, base + 0x318 + 0x1000, 0x1000, arg0, 1) == 0) {
        return 0;
    }
block_5:
    OSInitMessageQueue((OSMessageQueue *) (base + 0x1318), base + 0x1358, 3);
    OSInitMessageQueue((OSMessageQueue *) (base + 0x1338), base + 0x1364, 3);
    VideoDecodeThreadCreated = 1;
    First = 1;
    return 1;
}
