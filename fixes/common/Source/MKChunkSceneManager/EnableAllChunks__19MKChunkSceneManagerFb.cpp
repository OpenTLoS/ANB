void MKChunkSceneManager::EnableAllChunks(bool arg0) {
    MKLevelChunk *temp_r3_526;
    s32 var_r31_520;
    s32 var_r29_521;

    for (var_r29_521 = 0, var_r31_520 = 0; var_r29_521 < M2C_FIELD(this, s32 *, 0xEC); var_r29_521 += 1, var_r31_520 += 4) {
        temp_r3_526 = *(MKLevelChunk **) ((s8 *) M2C_FIELD(this, void ***, 0xE8) + var_r31_520);
        if (arg0 != 0) {
            temp_r3_526->ApplyFlags(7U);
        } else {
            temp_r3_526->ApplyFlags(0U);
        }
    }
}
