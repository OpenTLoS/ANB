s32 FireTier1::Spawn(const Matrix *arg0, SpawnPointRef *arg1) {
    u8 spE0;
    s32 spDC;
    void *spD8;
    s32 spD4;
    f32 spD0;
    s32 spCC;
    s8 spCB;
    s8 spCA;
    s16 spC8;
    f32 spC4;
    f32 spC0;
    f32 spBC;
    f32 spB8;
    f32 spB4;
    f32 spB0;
    f32 spA8;
    f32 spA4;
    f32 spA0;
    f32 sp98;
    f32 sp94;
    f32 sp90;
    MKVector3 sp80;
    M2C_UNK sp50;
    M2C_UNK sp4C;
    f64 sp48;
    f64 sp40;
    f64 sp38;
    f64 sp30;
    f32 sp28;
    f64 sp20;
    f32 sp18;
    f64 sp10;
    f64 temp_f0_2010;
    f64 temp_f0_2022;
    s32 temp_cr0_eq_2039;
    u16 temp_r3_2058;
    void *var_r29_2045;

    M2C_STRUCT_COPY((s32) &sp4C + 4, (s32) (arg0 - 4) + 4, 0x40);
    this->unkB40 &= ~0x80;
    if (M2C_FIELD(this->unkA44, s32 *, 4) & 0x20) {
        sp90 = 0.0f;
        sp94 = 0.0f;
        sp98 = 0.0f;
        spA0 = 0.0f;
        spA4 = 0.0f;
        spA8 = 0.0f;
        spB0 = 0.0f;
        spB4 = 0.0f;
        spB8 = 0.0f;
        spBC = 1.0f;
        spC0 = 0.0f;
        spC4 = 0.0f;
        spC8 = 0;
        spCA = 0;
        spCB = 0;
        spCC = 0;
        spD0 = 3.4028235e38f;
        spD4 = 0;
        spD8 = NULL;
        spDC = -1;
        spE0 = 0;
        temp_f0_2010 = M2C_FIELD(&MKVector3::up, f64 *, 0) * 5.5769738e-315;
        sp20 = temp_f0_2010;
        sp30 = temp_f0_2010;
        sp28 = MKVector3::up.unk8 * 200.0f;
        sp38 = (f64) sp28;
        temp_f0_2022 = M2C_FIELD(&sp80, f64 *, 0) + temp_f0_2010;
        sp10 = temp_f0_2022;
        sp40 = temp_f0_2022;
        sp18 = sp80.unk8 + (f32) sp38;
        sp48 = (f64) sp18;
        MKCollision_RayCollide(*((MKVector3 *) &sp40), sp80, (MKCollisionResult *) &sp90, (MKCollisionMode) 2, M2C_FIELD(this->unk110.unk460, s32 *, 0x18));
        temp_cr0_eq_2039 = spE0 == 0;
        if (temp_cr0_eq_2039 == 0) {
            if ((temp_cr0_eq_2039 == 0) && (spD8 != NULL) && (var_r29_2045 = M2C_FIELD(spD8, void **, 8), ((var_r29_2045 == NULL) == 0))) {

            } else {
                var_r29_2045 = NULL;
            }
            if (var_r29_2045 != NULL) {
                temp_r3_2058 = Tools_GetMatchingRefPointIndex(M2C_FIELD(var_r29_2045, MKModel **, 4), "spawn");
                if ((temp_r3_2058 != -1U) && (MKModel_GetRefPointMatrix(M2C_FIELD(var_r29_2045, MKModel **, 4), (s32) temp_r3_2058, (Matrix *) &sp50, 1U) != 0)) {
                    this->unkB40 |= 0x80;
                }
            }
        }
    }
    Enemy::Spawn((Matrix *) &sp50, arg1);
}
