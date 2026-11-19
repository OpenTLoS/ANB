void GrubbleCritter::FindNewWalkParameters(Grubble *arg0) {
    MKCollisionResult res;
    MKVector3 pos;
    MKVector3 top;
    MKVector3 bottom;
    MKVector3 rnd;
    MKVector3 up;
    MKVector3 fwd;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 len;
    f32 inv;
    f64 y;
    s32 bits;
    s32 temp_r29;
    s8 *temp_r3;

    res.Init();
    up.unk0 = 0.0f;
    up.unk4 = 1.0f;
    up.unk8 = 0.0f;
    pos.unk0 = M2C_FIELD(arg0, f32 *, 0x30);
    pos.unk4 = M2C_FIELD(arg0, f32 *, 0x34);
    pos.unk8 = M2C_FIELD(arg0, f32 *, 0x38);

    top.unk0 = pos.unk0 + 0.0f;
    top.unk4 = pos.unk4 + 200.0f;
    top.unk8 = pos.unk8 + 0.0f;
    bottom.unk0 = pos.unk0 + 0.0f;
    bottom.unk4 = pos.unk4 + -500.0f;
    bottom.unk8 = pos.unk8 + 0.0f;
    if (MKCollision_RayCollide(top, bottom, &res, (MKCollisionMode) 4, 0x0C000000) != 0) {
        pos.unk0 = res.unk0;
        pos.unk4 = res.unk4;
        pos.unk8 = res.unk8;
        up.unk0 = res.unk10;
        up.unk4 = res.unk14;
        up.unk8 = res.unk18;
    }

    rnd = this->unkE0.GetRandPos();
    top.unk0 = rnd.unk0 + 0.0f;
    top.unk4 = rnd.unk4 + 200.0f;
    top.unk8 = rnd.unk8 + 0.0f;
    bottom.unk0 = rnd.unk0 + 0.0f;
    bottom.unk4 = rnd.unk4 + -500.0f;
    bottom.unk8 = rnd.unk8 + 0.0f;
    if (MKCollision_RayCollide(top, bottom, &res, (MKCollisionMode) 4, 0x0C000000) != 0) {
        rnd.unk0 = res.unk0;
        rnd.unk4 = res.unk4;
        rnd.unk8 = res.unk8;
    }

    dx = rnd.unk0 - M2C_FIELD(arg0, f32 *, 0x30);
    dy = arg0->unk4;
    dz = rnd.unk8 - M2C_FIELD(arg0, f32 *, 0x38);
    len = (dz * dz) + ((dx * dx) + (dy * dy));
    if (len > 0.000001f) {
        if (len > 0.0f) {
            y = __frsqrte(len);
            y = 0.5 * y * -(((f64) len * (y * y)) - 3.0);
            y = 0.5 * y * -(((f64) len * (y * y)) - 3.0);
            y = 0.5 * y * -(((f64) len * (y * y)) - 3.0);
            len = (f32) ((f64) len * y);
        } else if (len < 0.0f) {
            len = __float_nan;
        } else {
            bits = *(s32 *) &len;
            if (((bits & 0x7F800000) == 0x7F800000) && ((bits & 0x7FFFFF) != 0)) {
                len = __float_nan;
            }
        }
        inv = 1.0f / len;
    } else {
        inv = 0.0f;
        len = 0.0f;
    }

    fwd.unk0 = dx * inv;
    fwd.unk4 = dy * inv;
    fwd.unk8 = dz * inv;

    temp_r29 = arg0->unk60;
    temp_r3 = (s8 *) checked_cast<GrubbleCritterDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    arg0->unk50 = M2C_FIELD(temp_r3 + (temp_r29 << 2), void **, 0x70);
    arg0->unk58 = 30.0f / (30.0f * ((f32) M2C_FIELD(arg0->unk50, s16 *, 4) / 30.0f));
    arg0->unk54 = 0.0f;
    arg0->unk64 = len / 200.0f;

    KDMath_BuildMatrixFromUp((Matrix *) arg0, up, fwd);
    M2C_FIELD(arg0, f32 *, 0x30) = pos.unk0;
    M2C_FIELD(arg0, f32 *, 0x34) = pos.unk4;
    M2C_FIELD(arg0, f32 *, 0x38) = pos.unk8;
    M2C_FIELD(arg0, f32 *, 0x3C) = 1.0f;
}
