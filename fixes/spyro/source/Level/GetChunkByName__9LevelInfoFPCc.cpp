ChunkInfo *LevelInfo::GetChunkByName(const char *arg0) {
    ChunkInfo *var_r31_4657;

    var_r31_4657 = this->unk11C;
    goto cond_4;
loop_4:
    if (stricmp((s8 *) arg0, var_r31_4657->unk0) == 0) {
        return var_r31_4657;
    }
    var_r31_4657 = var_r31_4657->unk8;
cond_4:
    if (var_r31_4657 != NULL) {
        goto loop_4;
    }
    return var_r31_4657;
}
