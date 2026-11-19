void EarthBossDescriptor::Init() {
    s32 var_r30_2270;
    void *temp_r29_2281;
    s32 var_r28_2276;

    EnemyDescriptor::Init();
    var_r30_2270 = 0;
    this->unk7C.unk18 |= 0x04000000;
    var_r28_2276 = 0;
    this->unk123 = 0;
    this->unk1D4 = 0;
    this->unk2FC = 1.0f;
    do {
        temp_r29_2281 = (void *) (((u8 *) this) + var_r30_2270);
        strcpy((char *) (((u8 *) temp_r29_2281) + 0x2B4), "");
        var_r28_2276 += 1;
        M2C_FIELD(temp_r29_2281, f32 *, 0x2D4) = 0.0f;
        var_r30_2270 += 0x24;
    } while (var_r28_2276 < 2);
}
