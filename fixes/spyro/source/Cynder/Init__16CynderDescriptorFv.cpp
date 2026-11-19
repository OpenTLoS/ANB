void CynderDescriptor::Init() {
    s32 var_r30_6403;
    s32 var_r28_6409;
    void *temp_r29_6416;

    EnemyDescriptor::Init();
    var_r30_6403 = 0;
    this->unk7C.unk18 |= 0x04000000;
    var_r28_6409 = 0;
    this->unk123 = 0;
    this->unk1D4 = 0;
    this->unk3B4 = 1.0f;
    this->unk3B0 = GS_CynderFlinch1;
    do {
        temp_r29_6416 = (u8 *) this + var_r30_6403;
        strcpy((char *) ((u8 *) temp_r29_6416 + 0x2B4), "");
        var_r28_6409 += 1;
        M2C_FIELD(temp_r29_6416, f32 *, 0x2D4) = 0.0f;
        var_r30_6403 += 0x24;
    } while (var_r28_6409 < 7);
}
