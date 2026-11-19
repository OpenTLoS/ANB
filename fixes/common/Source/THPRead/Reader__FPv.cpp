static void Reader(void *arg0) {
    s32 pos;
    s32 len;
    s32 count;
    void *buf;
    s32 ret;
    u32 idx;

    count = 0;
    pos = M2C_FIELD(&ActivePlayer, s32 *, 0xB8);
    len = M2C_FIELD(&ActivePlayer, s32 *, 0xBC);
    for (;;) {
        buf = PopFreeReadBuffer();
        ret = DVDReadPrio((DVDFileInfo *) &ActivePlayer, M2C_FIELD(buf, void **, 0), len, pos, 2);
        if (ret != len) {
            if (ret == -1) {
                M2C_FIELD(&ActivePlayer, s32 *, 0xA8) = -1;
            }
            if (count == 0) {
                PrepareReady(0);
            }
            OSSuspendThread(&ReadThread);
        }
        M2C_FIELD(buf, s32 *, 4) = count;
        PushReadedBuffer(buf);
        pos += len;
        len = *M2C_FIELD(buf, s32 **, 0);
        idx = count + M2C_FIELD(&ActivePlayer, s32 *, 0xC0);
        if ((u32) (idx % M2C_FIELD(&ActivePlayer, u32 *, 0x50)) == (u32) (M2C_FIELD(&ActivePlayer, u32 *, 0x50) - 1)) {
            if (M2C_FIELD(&ActivePlayer, u8 *, 0xA6) & 1) {
                pos = M2C_FIELD(&ActivePlayer, s32 *, 0x64);
            } else {
                OSSuspendThread(&ReadThread);
            }
        }
        count += 1;
    }
}
