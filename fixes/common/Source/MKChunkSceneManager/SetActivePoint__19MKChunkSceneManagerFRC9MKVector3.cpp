void MKChunkSceneManager::SetActivePoint(const MKVector3 &arg0) {
    s32 var_r30_438;
    s32 var_r31_437;
    MKLevelChunk *temp_r3_443;

    for (var_r31_437 = 0, var_r30_438 = 0; var_r31_437 < M2C_FIELD(this, s32 *, 0xEC); var_r31_437 += 1, var_r30_438 += 4) {
        temp_r3_443 = *(MKLevelChunk **)((s8 *) M2C_FIELD(this, void ***, 0xE8) + var_r30_438);
        temp_r3_443->SetActivePoint(arg0);
    }
}
