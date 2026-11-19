void MKChunkSceneManager::SendMessage(MKMessage *arg0, unsigned int arg1, bool arg2, MKVector3 *arg3, float arg4, bool arg5) {
    s32 temp_r0_905;
    s32 var_r30_899;
    s32 var_r31_900;
    void *temp_r3_904;

    for (var_r30_899 = 0, var_r31_900 = 0; var_r30_899 < M2C_FIELD(this, s32 *, 0xEC); var_r30_899 += 1, var_r31_900 += 4) {
        temp_r3_904 = *(void **) ((s8 *) M2C_FIELD(this, void ***, 0xE8) + var_r31_900);
        temp_r0_905 = M2C_FIELD(temp_r3_904, s32 *, 0x90);
        if ((temp_r0_905 == 9) || (temp_r0_905 == 0xC)) {
            M2C_FIELD(M2C_FIELD(temp_r3_904, void **, 8), M2C_UNK (**)(void *, MKMessage *, u32, bool, MKVector3 *, bool, f32), 0x3C)(temp_r3_904, arg0, arg1, arg2, arg3, arg5, arg4);
        }
    }
}
