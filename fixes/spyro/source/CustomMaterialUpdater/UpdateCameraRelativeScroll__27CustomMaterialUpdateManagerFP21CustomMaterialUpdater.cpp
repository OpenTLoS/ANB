void CustomMaterialUpdateManager::UpdateCameraRelativeScroll(CustomMaterialUpdater *arg0) {
    Matrix sp60;
    f32 vx;
    f32 vy;
    f32 wx;
    f32 wy;
    f32 dx;
    f32 dy;
    f32 sp28;
    f32 sp14;
    f32 sp10;
    f32 sp18;
    f32 temp_f2_54;
    f32 temp_f2_69;
    CustomMaterialUpdater **temp_r7_20;
    void *temp_r3_21;

    temp_r7_20 = arg0->unk8;
    temp_r3_21 = M2C_FIELD(M2C_FIELD(&gb, void **, 0x3B8), void **, 8);
    vx = M2C_FIELD(temp_r3_21, f32 *, 0x30);
    vy = M2C_FIELD(temp_r3_21, f32 *, 0x34);
    wx = M2C_FIELD(temp_r3_21, f32 *, 0x38);
    wy = M2C_FIELD(temp_r3_21, f32 *, 0x3C);
    dx = vx - M2C_FIELD(temp_r7_20, f32 *, 0);
    dy = vy - M2C_FIELD(temp_r7_20, f32 *, 4);
    M2C_FIELD(temp_r7_20, f32 *, 0) = vx;
    M2C_FIELD(temp_r7_20, f32 *, 4) = vy;
    sp28 = wx - M2C_FIELD(temp_r7_20, f32 *, 8);
    M2C_FIELD(temp_r7_20, f32 *, 8) = wx;
    M2C_FIELD(temp_r7_20, f32 *, 0xC) = wy;
    M2C_FIELD(temp_r7_20, f32 *, 0x14) = (f32) (((dx / 10000.0f) * M2C_FIELD(temp_r7_20, f32 *, 0x10)) + M2C_FIELD(temp_r7_20, f32 *, 0x14));
    M2C_FIELD(temp_r7_20, f32 *, 0x18) = (f32) -(((sp28 / 10000.0f) * M2C_FIELD(temp_r7_20, f32 *, 0x10)) - M2C_FIELD(temp_r7_20, f32 *, 0x18));
    temp_f2_54 = M2C_FIELD(temp_r7_20, f32 *, 0x14);
    if (temp_f2_54 >= 5.0f) {
        M2C_FIELD(temp_r7_20, f32 *, 0x14) = (f32) (temp_f2_54 - 5.0f);
    } else if (temp_f2_54 <= -5.0f) {
        M2C_FIELD(temp_r7_20, f32 *, 0x14) = (f32) (temp_f2_54 + 5.0f);
    }
    temp_f2_69 = M2C_FIELD(temp_r7_20, f32 *, 0x18);
    if (temp_f2_69 >= 5.0f) {
        M2C_FIELD(temp_r7_20, f32 *, 0x18) = (f32) (temp_f2_69 - 5.0f);
    } else if (temp_f2_69 <= -5.0f) {
        M2C_FIELD(temp_r7_20, f32 *, 0x18) = (f32) (temp_f2_69 + 5.0f);
    }
    M2C_STRUCT_COPY(&sp60, &Matrix::identity, 0x40);
    sp10 = M2C_FIELD(temp_r7_20, f32 *, 0x14);
    sp14 = M2C_FIELD(temp_r7_20, f32 *, 0x18);
    sp18 = 0.0f;
    sp60.unk30 = sp10;
    sp60.unk34 = sp14;
    sp60.unk38 = sp18;
    sp60.unk3C = 1.0f;
    MKMaterial_SetTextureMatrix(arg0->unk0, &sp60);
}
