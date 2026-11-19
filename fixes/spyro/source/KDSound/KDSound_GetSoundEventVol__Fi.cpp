u8 KDSound_GetSoundEventVol(int arg0) {
    if (arg0 < 1) {
        return 0U;
    }
    return M2C_FIELD(M2C_FIELD(((void **) ((u32 *) &gsData)[0])[arg0], void **, 0x10), u8 *, 0xC);
}
