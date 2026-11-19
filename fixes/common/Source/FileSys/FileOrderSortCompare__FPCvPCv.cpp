s32 FileOrderSortCompare(const void *arg0, const void *arg1) {
    return M2C_FIELD(*(void **) arg0, s16 *, 0x10) - M2C_FIELD(*(void **) arg1, s16 *, 0x10);
}
