void *Level::GetChunkByName(const char *arg0) {
    s32 var_r30_1175;
    s32 var_r31_1176;

    var_r30_1175 = 0;
    var_r31_1176 = 0;
    goto cond_5;
loop_5:
    if (((u32) *(s8 **) (*(s8 **) Level::pChunkInfo + var_r31_1176) != 0U) && (stricmp((s8 *) arg0, *(s8 **) (*(s8 **) Level::pChunkInfo + var_r31_1176)) == 0)) {
        return (void *) (*(s8 **) Level::pChunkInfo + var_r31_1176);
    }
    var_r30_1175 += 1;
    var_r31_1176 += 0x64;
cond_5:
    if (var_r30_1175 < *(s32 *) Level::chunkInfoCount) {
        goto loop_5;
    }
    return NULL;
}
