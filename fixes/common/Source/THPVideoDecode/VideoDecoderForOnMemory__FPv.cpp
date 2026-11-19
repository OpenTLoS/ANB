void VideoDecoderForOnMemory(void *arg0) {
    s32 spC;
    u8 *sp8;
    s32 temp_r3_185;
    s32 temp_r4_209;
    s32 temp_r4_247;
    s32 var_r29_176;
    s32 var_r30_178;

    var_r29_176 = 0;
    sp8 = (u8 *) arg0;
    var_r30_178 = M2C_FIELD(&ActivePlayer, s32 *, 0xBC);
loop_1:
    if ((u8) M2C_FIELD(&ActivePlayer, u8 *, 0xA7) != 0) {
loop_8:
        if ((s32) M2C_FIELD(&ActivePlayer, s32 *, 0xD8) < 0) {
            temp_r3_185 = OSDisableInterrupts();
            M2C_FIELD(&ActivePlayer, s32 *, 0xD8) = (s32) (M2C_FIELD(&ActivePlayer, s32 *, 0xD8) + 1);
            OSRestoreInterrupts(temp_r3_185);
            if ((u32) ((var_r29_176 + M2C_FIELD(&ActivePlayer, s32 *, 0xC0)) % M2C_FIELD(&ActivePlayer, u32 *, 0x50)) == (u32) (M2C_FIELD(&ActivePlayer, u32 *, 0x50) - 1)) {
                if (M2C_FIELD(&ActivePlayer, u8 *, 0xA6) & 1) {
                    var_r30_178 = *(s32 *) sp8;
                    sp8 = M2C_FIELD(&ActivePlayer, u8 **, 0xB4);
                    goto block_7;
                }
            } else {
                temp_r4_209 = *(s32 *) sp8;
                sp8 += var_r30_178;
                var_r30_178 = temp_r4_209;
block_7:
                var_r29_176 += 1;
                goto loop_8;
            }
        }
    }
    spC = var_r29_176;
    VideoDecode((THPReadBuffer *) &sp8);
    if ((u32) ((var_r29_176 + M2C_FIELD(&ActivePlayer, s32 *, 0xC0)) % M2C_FIELD(&ActivePlayer, u32 *, 0x50)) == (u32) (M2C_FIELD(&ActivePlayer, u32 *, 0x50) - 1)) {
        if (M2C_FIELD(&ActivePlayer, u8 *, 0xA6) & 1) {
            var_r30_178 = *(s32 *) sp8;
            sp8 = M2C_FIELD(&ActivePlayer, u8 **, 0xB4);
        } else {
            OSSuspendThread(&VideoDecodeThread);
        }
    } else {
        temp_r4_247 = *(s32 *) sp8;
        sp8 += var_r30_178;
        var_r30_178 = temp_r4_247;
    }
    var_r29_176 += 1;
    goto loop_1;
}
