s32 THPPlayerSetBuffer(void *arg0) {
    s32 var_ctr_1319;
    s32 var_ctr_1371;
    s32 var_r3_1318;
    s32 var_r3_1370;
    s32 var_r30_1333;
    u32 temp_r25_1341;
    u32 temp_r26_1340;
    u32 temp_r4_1336;
    u32 var_r27_1331;
    u8 *temp_r28_1343;
    u8 *temp_r31_1348;
    u8 *temp_r31_1353;
    u8 *temp_r4_1321;
    u8 *temp_r4_1373;
    u8 *var_r31_1309;

    if (((s32) M2C_FIELD(&ActivePlayer, s32 *, 0xA0) != 0) && ((u8) M2C_FIELD(&ActivePlayer, u8 *, 0xA4) == 0)) {
        var_r31_1309 = (u8 *) arg0;
        if ((s32) M2C_FIELD(&ActivePlayer, s32 *, 0xB0) != 0) {
            M2C_FIELD(&ActivePlayer, void **, 0xB4) = arg0;
            var_r31_1309 += M2C_FIELD(&ActivePlayer, s32 *, 0x58);
        } else {
            var_r3_1318 = 0;
            var_ctr_1319 = 0xA;
            do {
                temp_r4_1321 = (u8 *) &ActivePlayer + var_r3_1318;
                var_r3_1318 += 0xC;
                M2C_FIELD(temp_r4_1321, void **, 0x100) = var_r31_1309;
                var_r31_1309 += (M2C_FIELD(&ActivePlayer, s32 *, 0x44) + 0x1F) & 0xFFFFFFE0;
                var_ctr_1319 -= 1;
            } while (var_ctr_1319 != 0);
        }
        var_r27_1331 = 0U;
        var_r30_1333 = 0;
        temp_r4_1336 = M2C_FIELD(&ActivePlayer, s32 *, 0x80) * M2C_FIELD(&ActivePlayer, s32 *, 0x84);
        temp_r26_1340 = (temp_r4_1336 + 0x1F) & 0xFFFFFFE0;
        temp_r25_1341 = ((temp_r4_1336 >> 2U) + 0x1F) & 0xFFFFFFE0;
        do {
            temp_r28_1343 = (u8 *) &ActivePlayer + var_r30_1333;
            M2C_FIELD(temp_r28_1343, void **, 0x178) = var_r31_1309;
            DCInvalidateRange(var_r31_1309, temp_r26_1340);
            temp_r31_1348 = var_r31_1309 + temp_r26_1340;
            M2C_FIELD(temp_r28_1343, void **, 0x17C) = temp_r31_1348;
            DCInvalidateRange(temp_r31_1348, temp_r25_1341);
            temp_r31_1353 = temp_r31_1348 + temp_r25_1341;
            M2C_FIELD(temp_r28_1343, void **, 0x180) = temp_r31_1353;
            DCInvalidateRange(temp_r31_1353, temp_r25_1341);
            var_r27_1331 += 1;
            var_r31_1309 = temp_r31_1353 + temp_r25_1341;
            var_r30_1333 += 0x10;
        } while (var_r27_1331 < 3U);
        if ((u8) M2C_FIELD(&ActivePlayer, u8 *, 0xA7) != 0) {
            var_r3_1370 = 0;
            var_ctr_1371 = 3;
            do {
                temp_r4_1373 = (u8 *) &ActivePlayer + var_r3_1370;
                var_r3_1370 += 0xC;
                M2C_FIELD(temp_r4_1373, void **, 0x1A8) = var_r31_1309;
                M2C_FIELD(temp_r4_1373, void **, 0x1AC) = var_r31_1309;
                M2C_FIELD(temp_r4_1373, s32 *, 0x1B0) = 0;
                var_r31_1309 += ((M2C_FIELD(&ActivePlayer, s32 *, 0x48) * 4) + 0x1F) & 0xFFFFFFE0;
                var_ctr_1371 -= 1;
            } while (var_ctr_1371 != 0);
        }
        M2C_FIELD(&ActivePlayer, void **, 0x9C) = var_r31_1309;
        return 1;
    }
    return 0;
}
