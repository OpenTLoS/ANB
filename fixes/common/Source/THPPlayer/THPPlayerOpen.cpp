s32 THPPlayerOpen(s8 *arg0, s32 arg1) {
    s32 temp_r24_1568;
    s32 var_r25_1592;
    s8 *temp_r24_1542;
    u32 var_r24_1594;
    u8 temp_r0_1600;
    void *temp_r29_1510;
    void *temp_r30_1501;

    if ((s32) THP_Initialized == 0) {
        return 0;
    }
    if ((s32) M2C_FIELD(&ActivePlayer, s32 *, 0xA0) != 0) {
        return 0;
    }
    temp_r30_1501 = &ActivePlayer + 0x80;
    memset(temp_r30_1501, 0, 0xCU);
    temp_r29_1510 = &ActivePlayer + 0x8C;
    memset(temp_r29_1510, 0, 0x10U);
    if (DVDOpen((const char *) arg0, (DVDFileInfo *) &ActivePlayer) == 0) {
        return 0;
    }
    if (DVDReadPrio((DVDFileInfo *) &ActivePlayer, &WorkBuffer, 0x40, 0, 2) < 0) {
        DVDClose((DVDFileInfo *) &ActivePlayer);
        return 0;
    }
    temp_r24_1542 = (signed char *) (&ActivePlayer + 0x3C);
    memcpy(temp_r24_1542, &WorkBuffer, 0x30U);
    if (strcmp((const char *) temp_r24_1542, "THP") != 0) {
        DVDClose((DVDFileInfo *) &ActivePlayer);
        return 0;
    }
    if ((u32) (M2C_FIELD(&ActivePlayer, s32 *, 0x40) + 0xFFFF0000) != 0x1000U) {
        DVDClose((DVDFileInfo *) &ActivePlayer);
        return 0;
    }
    temp_r24_1568 = M2C_FIELD(&ActivePlayer, s32 *, 0x5C);
    if (DVDReadPrio((DVDFileInfo *) &ActivePlayer, &WorkBuffer, 0x20, temp_r24_1568, 2) < 0) {
        DVDClose((DVDFileInfo *) &ActivePlayer);
        return 0;
    }
    memcpy(&ActivePlayer + 0x6C, &WorkBuffer, 0x14U);
    var_r25_1592 = temp_r24_1568 + 0x14;
    var_r24_1594 = 0U;
    M2C_FIELD(&ActivePlayer, s8 *, 0xA7) = 0;
loop_27:
    if (var_r24_1594 >= (u32) M2C_FIELD(&ActivePlayer, u32 *, 0x6C)) {
        M2C_FIELD(&ActivePlayer, s8 *, 0xA5) = 0;
        M2C_FIELD(&ActivePlayer, s8 *, 0xA4) = 0;
        M2C_FIELD(&ActivePlayer, s8 *, 0xA6) = 0;
        M2C_FIELD(&ActivePlayer, s32 *, 0xB0) = arg1;
        M2C_FIELD(&ActivePlayer, s32 *, 0xA0) = 1;
        M2C_FIELD(&ActivePlayer, f32 *, 0xDC) = 127.0f;
        M2C_FIELD(&ActivePlayer, f32 *, 0xE0) = 127.0f;
        M2C_FIELD(&ActivePlayer, s32 *, 0xE8) = 0;
        return 1;
    }
    temp_r0_1600 = M2C_FIELD((&ActivePlayer + var_r24_1594), u8 *, 0x70);
    switch ((s32) temp_r0_1600) {                   /* irregular */
    case 0:
        if (DVDReadPrio((DVDFileInfo *) &ActivePlayer, &WorkBuffer, 0x20, var_r25_1592, 2) < 0) {
            DVDClose((DVDFileInfo *) &ActivePlayer);
            return 0;
        }
        memcpy(temp_r30_1501, &WorkBuffer, 0xCU);
        var_r25_1592 += 0xC;
block_26:
        var_r24_1594 += 1;
        goto loop_27;
    case 1:
        if (DVDReadPrio((DVDFileInfo *) &ActivePlayer, &WorkBuffer, 0x20, var_r25_1592, 2) < 0) {
            DVDClose((DVDFileInfo *) &ActivePlayer);
            return 0;
        }
        memcpy(temp_r29_1510, &WorkBuffer, 0x10U);
        var_r25_1592 += 0x10;
        M2C_FIELD(&ActivePlayer, s8 *, 0xA7) = 1;
        goto block_26;
    default:
        return 0;
    }
}
