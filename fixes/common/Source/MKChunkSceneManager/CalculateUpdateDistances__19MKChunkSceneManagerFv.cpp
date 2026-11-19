void MKChunkSceneManager::CalculateUpdateDistances() {
    s32 var_r30_751;
    s32 var_r31_750;
    void *temp_r3_762;

    for (var_r31_750 = 0, var_r30_751 = 0; var_r31_750 < M2C_FIELD(this, s32 *, 0xEC); var_r31_750 += 1, var_r30_751 += 4) {
        SetWorkingChunk(*(MKLevelChunk **) ((s8 *) M2C_FIELD(this, void ***, 0xE8) + var_r30_751));
        temp_r3_762 = *(void **) ((s8 *) M2C_FIELD(this, void ***, 0xE8) + var_r30_751);
        M2C_FIELD(M2C_FIELD(temp_r3_762, void **, 8), M2C_UNK (**)(void *), 0x28)(temp_r3_762);
        SetWorkingChunk(0);
    }
}
