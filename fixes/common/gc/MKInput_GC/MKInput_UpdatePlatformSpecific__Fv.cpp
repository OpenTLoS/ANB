static PADStatus padStatus[4];
static PADStatus oldStatus[4];

void MKInput_UpdatePlatformSpecific() {
    s32 var_r8_383;
    s32 var_r4_384;
    u32 var_r3_382;
    u32 var_r9_385;

    memcpy(oldStatus, padStatus, 0x30U);
    PADRead(padStatus);
    PADClampCircle(padStatus);
    var_r3_382 = 0;
    var_r4_384 = 0;
    for (var_r8_383 = 0; var_r8_383 < 4; var_r8_383++) {
        var_r9_385 = 0x80000000U >> var_r8_383;
        if ((s8) M2C_FIELD(((s8 *) padStatus + var_r4_384), u8 *, 0xA) == -1) {
            var_r3_382 |= var_r9_385;
        }
        var_r4_384 += 0xC;
    }
    if (var_r3_382 != 0) {
        PADReset(var_r3_382);
    }
}
