void MKChunkSceneManager::SetChunkDrawOrder(MKLevelChunk **arg0) {
    s32 var_r5_1367;
    MKLevelChunk **var_r4_0;
    MKLevelChunk *temp_r0_1375;

    var_r4_0 = arg0;
    var_r5_1367 = 0;
    while ((temp_r0_1375 = *var_r4_0) != NULL) {
        var_r4_0 += 1;
        *(MKLevelChunk **) ((s8 *) M2C_FIELD(this, void ***, 0xD8) + var_r5_1367) = temp_r0_1375;
        var_r5_1367 += 4;
    }
}
