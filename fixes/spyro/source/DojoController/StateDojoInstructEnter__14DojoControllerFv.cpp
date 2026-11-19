void DojoController::StateDojoInstructEnter() {
    s32 var_r31_10716;
    s32 var_r29_10719;
    s32 temp_r30_10730;
    f64 sp8;
    f64 sp10;
    void *temp_r3_10732;
    void *temp_r3_10737;
    void **temp_r3_10746;

    var_r31_10716 = 0;
    var_r29_10719 = 0;
    this->unk3BE = 0;
    M2C_FIELD(&gb, s8 *, 0xA) = 1;
    sp8 = M2C_FIELD(this, f64 *, 0x378);
    sp10 = M2C_FIELD(this, f64 *, 0x380);
    (*(f32 *) ((u8 *) &sp8 + 0x4)) -= 2000.0f;
    do {
        temp_r30_10730 = var_r31_10716 + 0x3F4;
        temp_r3_10732 = M2C_FIELD(this, void **, temp_r30_10730);
        M2C_FIELD(M2C_FIELD(temp_r3_10732, void **, 0x44), M2C_UNK (**)(void *, f64 *), 0x38)(temp_r3_10732, &sp8);
        temp_r3_10737 = M2C_FIELD(this, void **, temp_r30_10730);
        M2C_FIELD(M2C_FIELD(temp_r3_10737, void **, 0x44), M2C_UNK (**)(void *), 0x34)(temp_r3_10737);
        var_r29_10719 += 1;
        var_r31_10716 += 4;
    } while (var_r29_10719 < 4);
    temp_r3_10746 = this->unk70;
    M2C_FIELD(*temp_r3_10746, M2C_UNK (**)(void **), 0x2C)(temp_r3_10746);
}
