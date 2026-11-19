static PADStatus padStatus[4];
static PADStatus oldStatus[4];

void MKInput_UpdatePlatformSpecific() {
    s32 var_ctr_386;
    s32 var_r4_384;
    s32 var_r8_383;
    u32 var_r3_382;

    memcpy(oldStatus, padStatus, 0x30U);
    PADRead(padStatus);
    PADClampCircle(padStatus);
    var_r3_382 = 0;
    var_r8_383 = 0;
    var_r4_384 = 0;
    var_ctr_386 = 4;
    do {
        if ((s8) M2C_FIELD(((s8 *) padStatus + var_r4_384), u8 *, 0xA) == -1) {
            var_r3_382 |= 0x80000000U >> var_r8_383;
        }
        var_r8_383 += 1;
        var_r4_384 += 0xC;
        var_ctr_386 -= 1;
    } while (var_ctr_386 != 0);
    if (var_r3_382 != 0) {
        PADReset(var_r3_382);
    }
}
