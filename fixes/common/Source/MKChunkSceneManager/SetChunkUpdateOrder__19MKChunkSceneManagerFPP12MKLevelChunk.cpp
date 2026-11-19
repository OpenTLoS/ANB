void MKChunkSceneManager::SetChunkUpdateOrder(MKLevelChunk **arg0) {
    s32 var_r5_1384;
    MKLevelChunk **var_r4_0;
    MKLevelChunk *temp_r0_1392;

    var_r4_0 = arg0;
    var_r5_1384 = 0;
    while ((temp_r0_1392 = *var_r4_0) != NULL) {
        var_r4_0 += 1;
        *(MKLevelChunk **) ((s8 *) M2C_FIELD(this, void ***, 0xDC) + var_r5_1384) = temp_r0_1392;
        var_r5_1384 += 4;
    }
}
