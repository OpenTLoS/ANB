void FlyingMonkey::Collided(MKCollisionResult &arg0) {
    u8 blob48[0x3F];
    u8 blob88[0x52];
    void *var_r31;
    MKProp *temp_r9;
    void *temp_r7;
    f64 temp_f2;
    f64 temp_f3;
    MKVector3 pos;

    Projectile::Collided(arg0);
    var_r31 = NULL;
    if (arg0.unk50 != 0 && arg0.unk48 != NULL) {
        var_r31 = M2C_FIELD(arg0.unk48, void **, 8);
    }
    if (var_r31 != NULL) {
        temp_r9 = this->unk130;
        if (temp_r9 != NULL) {
            if (M2C_FIELD(M2C_FIELD(var_r31, void **, 0), s32 *, 0xC) & 8) {
                temp_r7 = temp_r9->unk8;
                temp_f3 = M2C_FIELD(temp_r7, f64 *, 0x30);
                temp_f2 = M2C_FIELD(temp_r7, f64 *, 0x38);
                M2C_FIELD(blob48, s32 *, 0x00) = 4;
                M2C_FIELD(blob48, s32 *, 0x04) = 0;
                M2C_FIELD(blob48, MKProp **, 0x08) = temp_r9;
                M2C_FIELD(blob48, f64 *, 0x10) = temp_f3;
                M2C_FIELD(blob48, f64 *, 0x18) = temp_f2;
                M2C_FIELD(blob48, f32 *, 0x20) = 10.0f;
                M2C_FIELD(blob48, f32 *, 0x24) = 1.0f;
                M2C_FIELD(blob48, s32 *, 0x28) = 0;
                M2C_FIELD(blob48, s32 *, 0x2C) = -1;
                M2C_FIELD(blob48, s32 *, 0x30) = 0x4000;
                M2C_FIELD(blob48, s32 *, 0x34) = 0;
                M2C_FIELD(blob48, s32 *, 0x38) = 0;
                M2C_FIELD(blob48, u8 *, 0x3C) = 0;
                M2C_FIELD(blob48, u8 *, 0x3D) = 0;
                M2C_FIELD(blob48, u8 *, 0x3E) = 0;
                M2C_FIELD(M2C_FIELD(var_r31, void **, 0x44), M2C_UNK (**)(void *, s32 *, M2C_UNK, M2C_UNK, void *, M2C_UNK, f32, f64, f64), 0x2C)(var_r31, (s32 *) blob48, 0x4000, 4, temp_r7, 0, 10.0f, temp_f2, temp_f3);
            } else {
                M2C_FIELD(blob88, s32 *, 0x00) = 7;
                M2C_FIELD(blob88, s32 *, 0x04) = 0;
                M2C_FIELD(blob88, f64 *, 0x08) = 0.0;
                M2C_FIELD(blob88, f64 *, 0x10) = 0.0;
                M2C_FIELD(blob88, f64 *, 0x18) = M2C_FIELD(&MKVector3::one, f64 *, 0);
                M2C_FIELD(blob88, f64 *, 0x20) = M2C_FIELD(&MKVector3::one, f64 *, 8);
                M2C_FIELD(blob88, s32 *, 0x28) = 1;
                M2C_FIELD(blob88, MKProp **, 0x2C) = temp_r9;
                if (temp_r9 != NULL) {
                    pos = temp_r9->GetPos();
                    M2C_FIELD(blob88, MKVector3 *, 0x30) = pos;
                } else {
                    M2C_FIELD(blob88, f32 *, 0x30) = 0.0f;
                    M2C_FIELD(blob88, f32 *, 0x34) = 0.0f;
                    M2C_FIELD(blob88, f32 *, 0x38) = 0.0f;
                }
                M2C_FIELD(blob88, u8 *, 0x40) = 0;
                M2C_FIELD(blob88, u8 *, 0x41) = 0;
                M2C_FIELD(blob88, u8 *, 0x42) = 1;
                M2C_FIELD(blob88, s32 *, 0x44) = -1;
                M2C_FIELD(blob88, f32 *, 0x48) = 10.0f;
                M2C_FIELD(blob88, s32 *, 0x4C) = 2;
                M2C_FIELD(blob88, u8 *, 0x50) = 0;
                M2C_FIELD(blob88, u8 *, 0x51) = 0;
                M2C_FIELD(M2C_FIELD(var_r31, void **, 0x44), M2C_UNK (**)(void *, s32 *), 0x2C)(var_r31, (s32 *) blob88);
            }
        }
    }
    M2C_FIELD(M2C_FIELD(this, void **, 0x44), M2C_UNK (**)(void *), 0x34)(this);
}
