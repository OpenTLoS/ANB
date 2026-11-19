void MKChunkSceneManager::EnableTerrainModel(const char *arg0, bool arg1) {
    s32 temp_r0_394;
    s32 var_r30_388;
    s32 var_r31_389;
    void *temp_r3_393;

    for (var_r30_388 = 0, var_r31_389 = 0; var_r30_388 < M2C_FIELD(this, s32 *, 0xEC); var_r30_388 += 1, var_r31_389 += 4) {
        temp_r3_393 = *(void **) ((s8 *) M2C_FIELD(this, void ***, 0xE8) + var_r31_389);
        temp_r0_394 = M2C_FIELD(temp_r3_393, s32 *, 0x90);
        if ((temp_r0_394 == 9) || (temp_r0_394 == 0xC)) {
            M2C_FIELD(M2C_FIELD(temp_r3_393, void **, 8), M2C_UNK (**)(void *, const char *, bool), 0x88)(temp_r3_393, arg0, arg1);
        }
    }
}
