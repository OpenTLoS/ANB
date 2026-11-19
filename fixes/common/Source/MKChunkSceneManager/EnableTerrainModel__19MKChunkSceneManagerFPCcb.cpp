void MKChunkSceneManager::EnableTerrainModel(const char *arg0, bool arg1) {
    s32 temp_r0_394;
    s32 var_r30_388;
    s32 var_r31_389;
    MKLevelChunk *temp_r3_393;

    for (var_r30_388 = 0, var_r31_389 = 0; var_r30_388 < M2C_FIELD(this, s32 *, 0xEC); var_r30_388 += 1, var_r31_389 += 4) {
        temp_r3_393 = *(MKLevelChunk **) ((s8 *) M2C_FIELD(this, void ***, 0xE8) + var_r31_389);
        temp_r0_394 = M2C_FIELD(temp_r3_393, s32 *, 0x90);
        if ((temp_r0_394 == 9) || (temp_r0_394 == 0xC)) {
            temp_r3_393->EnableTerrainModel(arg0, arg1);
        }
    }
}
