s32 MKChunkSceneManager::IsChunkLoaded(const char *arg0) {
    s32 var_r30_702;
    s32 var_r31_703;

    for (var_r30_702 = 0, var_r31_703 = 0; var_r30_702 < M2C_FIELD(this, s32 *, 0xEC); var_r30_702 += 1, var_r31_703 += 4) {
        if ((((MKLevelChunk *) (*(MKLevelChunk **) ((s8 *) M2C_FIELD(this, void ***, 0xE8) + var_r31_703)))->GetChunkName() != NULL) && (stricmp((s8 *) arg0, ((MKLevelChunk *) (*(MKLevelChunk **) ((s8 *) M2C_FIELD(this, void ***, 0xE8) + var_r31_703)))->GetChunkName()) == 0)) {
            return M2C_FIELD(*(MKLevelChunk **) ((s8 *) M2C_FIELD(this, void ***, 0xE8) + var_r31_703), s32 *, 0x90) == 9;
        }
    }
    return 0;
}
