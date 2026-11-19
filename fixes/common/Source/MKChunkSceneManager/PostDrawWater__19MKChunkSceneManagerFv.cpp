void MKChunkSceneManager::PostDrawWater() {
    s32 temp_r0_29;
    s32 var_r30_23;
    s32 var_r31_24;
    void *temp_r3_28;

    for (var_r31_24 = 0, var_r30_23 = 0; var_r31_24 < M2C_FIELD(this, s32 *, 0xEC); var_r31_24 += 1, var_r30_23 += 4) {
        temp_r3_28 = *(void **) ((s8 *) M2C_FIELD(this, void ***, 0xE8) + var_r30_23);
        temp_r0_29 = M2C_FIELD(temp_r3_28, s32 *, 0x90);
        if (((temp_r0_29 == 9) || (temp_r0_29 == 0xC)) && (M2C_FIELD(temp_r3_28, s32 *, 0x138) & 1)) {
            M2C_FIELD(M2C_FIELD(temp_r3_28, void **, 8), M2C_UNK (**)(void *), 0x78)(temp_r3_28);
        }
    }
}
