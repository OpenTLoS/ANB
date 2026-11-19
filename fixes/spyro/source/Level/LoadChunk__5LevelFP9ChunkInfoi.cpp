void Level::LoadChunk(ChunkInfo *arg0, int arg1) {
    s32 temp_r9_844;
    u8 var_r7_850;

    M2C_FIELD(this, ChunkInfo **, 0x1C) = arg0;
    M2C_FIELD(this, s32 *, 0x20) = arg1;
    if ((s32) arg0->unkC == 2) {
        arg0->Load(NULL, 0, 1U, 1U);
        return;
    }
    temp_r9_844 = M2C_FIELD(this, s32 *, 0x18);
    var_r7_850 = 0;
    if (((u32) temp_r9_844 != 0U) && ((void *) arg0->unk4 == (void *) M2C_FIELD(temp_r9_844, u32 *, 4))) {
        var_r7_850 = 1;
    }
    arg0->Load(NULL, 0, 1U, var_r7_850);
}
