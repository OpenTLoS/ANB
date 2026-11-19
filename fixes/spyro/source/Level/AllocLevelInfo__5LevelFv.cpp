LevelInfo *Level::AllocLevelInfo() {
    s32 temp_r0_3946;

    *(s32 *) (*(s8 **) Level::pLevelInfo + (*(s32 *) Level::levelInfoAllocCount * 0x128)) = *(s32 *) Level::levelInfoAllocCount;
    temp_r0_3946 = *(s32 *) Level::levelInfoAllocCount * 0x128;
    *(s32 *) Level::levelInfoAllocCount += 1;
    return (LevelInfo *) (*(s8 **) Level::pLevelInfo + temp_r0_3946);
}
