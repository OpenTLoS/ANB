void MKChunkSceneManager::CalculateVisibility(bool arg0) {
    s32 var_r30_795;
    s32 var_r31_796;
    void *temp_r3_808;

    for (var_r31_796 = 0, var_r30_795 = 0; var_r31_796 < M2C_FIELD(this, s32 *, 0xEC); var_r31_796 += 1, var_r30_795 += 4) {
        SetWorkingChunk(*(MKLevelChunk **) ((s8 *) M2C_FIELD(this, void ***, 0xE8) + var_r30_795));
        temp_r3_808 = *(void **) ((s8 *) M2C_FIELD(this, void ***, 0xE8) + var_r30_795);
        M2C_FIELD(M2C_FIELD(temp_r3_808, void **, 8), M2C_UNK (**)(void *, bool), 0x24)(temp_r3_808, arg0);
        SetWorkingChunk(0);
    }
}
