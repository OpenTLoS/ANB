s32 LanguageSortCompare(const void *arg0, const void *arg1) {
    s32 temp_r3_336;
    void *temp_r4_333;
    void *temp_r5_332;

    temp_r5_332 = *(void **) arg0;
    temp_r4_333 = *(void **) arg1;
    temp_r3_336 = M2C_FIELD(temp_r5_332, u8 *, 0x12) - M2C_FIELD(temp_r4_333, u8 *, 0x12);
    if (temp_r3_336 == 0) {
        return M2C_FIELD(temp_r5_332, s16 *, 0x10) - M2C_FIELD(temp_r4_333, s16 *, 0x10);
    }
    return temp_r3_336;
}
