void FireBossDescriptor::Init() {
    s32 var_r30_5219;
    void *temp_r29_5228;
    s32 var_r28_5224;

    EnemyDescriptor::Init();
    var_r30_5219 = 0;
    this->unk1D4 = 0;
    var_r28_5224 = 0;
    this->unk3D4 = 1.0f;
    do {
        temp_r29_5228 = (u8 *) this + var_r30_5219;
        strcpy((char *) temp_r29_5228 + 0x2B4, "");
        var_r28_5224 += 1;
        M2C_FIELD(temp_r29_5228, f32 *, 0x2D4) = 0.0f;
        var_r30_5219 += 0x24;
    } while (var_r28_5224 < 8);
    this->unk3D8 = 0;
    this->unk3DC = NULL;
}
