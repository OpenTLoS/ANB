#include "dolphin/dvd.h"
#include "dolphin/os.h"
#include "common/Source/THPPlayer.h"
#include <m2c_macros.h>

#if 0 // DRAFT: identifier 'ActivePlayer' redeclared was declared as: 'DVDCommandBlock' now declared as: 'DVDFileInfo'
extern DVDFileInfo ActivePlayer;
#endif
extern s32 ReadThreadCreated;
static OSMessageQueue FreeReadBufferQueue;
static OSMessageQueue ReadedBufferQueue;
static OSMessageQueue ReadedBufferQueue2;
static OSThread ReadThread;

void PushReadedBuffer2(void *arg0) {
    OSSendMessage(&ReadedBufferQueue2, arg0, 1);
}

s32 PopReadedBuffer2(void) {
    s32 sp8;

    OSReceiveMessage(&ReadedBufferQueue2, &sp8, 1);
    return sp8;
}

void PushFreeReadBuffer(void *arg0) {
    OSSendMessage(&FreeReadBufferQueue, arg0, 1);
}

void * PopFreeReadBuffer(void) {
    void *sp8;

    OSReceiveMessage(&FreeReadBufferQueue, &sp8, 1);
    return sp8;
}

void PushReadedBuffer(void *arg0) {
    OSSendMessage(&ReadedBufferQueue, arg0, 1);
}

s32 PopReadedBuffer(void) {
    s32 sp8;

    OSReceiveMessage(&ReadedBufferQueue, &sp8, 1);
    return sp8;
}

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

void ReadThreadCancel(void) {
    if ((s32) ReadThreadCreated != 0) {
        OSCancelThread(&ReadThread);
        ReadThreadCreated = 0;
    }
}

void ReadThreadStart(void) {
    if ((s32) ReadThreadCreated != 0) {
        OSResumeThread(&ReadThread);
    }
}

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
