void ElectricSparks::Draw() {
    Matrix sp60;
    f32 dir[3];
    f32 up[3];
    f32 scl[3];
    f32 lenSq;
    f32 len;
    f32 inv;
    f64 guess;
    f32 stretch;
    f32 scaleZ;
    f32 scaleXY;
    void **var_r31;
    void *temp_r3_304;

    var_r31 = (void **) this->unk4C;
    while (var_r31 != NULL && *var_r31 != NULL) {
        dir[0] = M2C_FIELD(*var_r31, f32 *, 0x10);
        dir[1] = M2C_FIELD(*var_r31, f32 *, 0x14);
        dir[2] = M2C_FIELD(*var_r31, f32 *, 0x18);
        lenSq = (dir[2] * dir[2]) + ((dir[0] * dir[0]) + (dir[1] * dir[1]));
        if (lenSq > 0.000001f) {
            guess = __frsqrte((double) lenSq);
            guess = 0.5 * guess * -(((double) lenSq * (guess * guess)) - 3.0);
            guess = 0.5 * guess * -(((double) lenSq * (guess * guess)) - 3.0);
            guess = 0.5 * guess * -(((double) lenSq * (guess * guess)) - 3.0);
            len = (f32) ((double) lenSq * guess);
            inv = 1.0f / len;
        } else {
            inv = 0.0f;
            len = 0.0f;
        }
        dir[0] = dir[0] * inv;
        dir[1] = dir[1] * inv;
        dir[2] = dir[2] * inv;
        stretch = len / 1500.0f;
        if (stretch >= 200.0f) {
            stretch = 200.0f;
        }
        if (stretch <= 0.0f) {
            stretch = 0.0f;
        }
        up[0] = 0.0f;
        up[1] = 1.0f;
        up[2] = 0.0f;
        scaleZ = M2C_FIELD(*var_r31, f32 *, 0x30) * (0.01f + stretch);
        scaleXY = M2C_FIELD(*var_r31, f32 *, 0x30) * (M2C_FIELD(*var_r31, f32 *, 0x34) / 0.35f);
        KDMath_BuildMatrixFromFwd(&sp60, *((MKVector3 *) dir), (MKVector3 *) up);
        scl[0] = scaleXY;
        scl[1] = scaleXY;
        scl[2] = scaleZ;
        sp60.Scale3x3(&sp60, *((MKVector3 *) scl));
        temp_r3_304 = *var_r31;
        sp60.unk30 = M2C_FIELD(temp_r3_304, f32 *, 0x0);
        sp60.unk34 = M2C_FIELD(temp_r3_304, f32 *, 0x4);
        sp60.unk38 = M2C_FIELD(temp_r3_304, f32 *, 0x8);
        sp60.unk3C = 1.0f;
        if (M2C_FIELD(temp_r3_304, u8 *, 0x38) == 0) {
            MKModel_SetWorldMatrix(this->unk54, sp60);
            MKModel_Draw(this->unk54, NULL);
        } else {
            MKModel_SetWorldMatrix(this->unk58, sp60);
            MKModel_Draw(this->unk58, NULL);
        }
        var_r31 += 1;
    }
}
