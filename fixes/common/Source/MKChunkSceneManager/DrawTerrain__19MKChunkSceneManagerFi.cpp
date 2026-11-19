void MKChunkSceneManager::DrawTerrain(int arg0) {
    s32 temp_r0_1196;
    s32 var_r30_1190;
    s32 var_r31_1191;
    void *temp_r3_1195;

    for (var_r30_1190 = 0, var_r31_1191 = 0; var_r30_1190 < M2C_FIELD(this, s32 *, 0xEC); var_r30_1190 += 1, var_r31_1191 += 4) {
        temp_r3_1195 = *(void **) ((s8 *) M2C_FIELD(this, void ***, 0xD8) + var_r31_1191);
        temp_r0_1196 = M2C_FIELD(temp_r3_1195, s32 *, 0x90);
        if ((temp_r0_1196 == 9) || (temp_r0_1196 == 0xC)) {
            M2C_FIELD(M2C_FIELD(temp_r3_1195, void **, 8), M2C_UNK (**)(void *, s32), 0x34)(temp_r3_1195, arg0);
        }
    }
}
