s32 MKView_VisibilityTest(const BoundingVolume &arg0, const Matrix &arg1) {
    Matrix sp30;
    f32 corners[8];
    s32 outAll;
    s32 outAny;
    s32 i;
    s32 flags;
    f32 x;
    f32 y;
    f32 z;
    f32 clipW;
    f32 clipX;
    f32 clipY;
    f32 farLimit;

    sp30.Multiply4x4(&arg1, MKView_GetWorldToScreenMatrix());
    corners[0] = M2C_FIELD(&arg0, f32 *, 0x0);
    corners[1] = M2C_FIELD(&arg0, f32 *, 0x4);
    corners[2] = M2C_FIELD(&arg0, f32 *, 0x8);
    corners[4] = corners[0] + M2C_FIELD(&arg0, f32 *, 0x10);
    corners[5] = corners[1] + M2C_FIELD(&arg0, f32 *, 0x14);
    corners[6] = corners[2] + M2C_FIELD(&arg0, f32 *, 0x18);
    farLimit = pStack[1].unk1C - pStack[1].unk18;

    outAll = 0x3F;
    outAny = 0;
    for (i = 0; i < 8; i++) {
        x = corners[(i & 1) * 4];
        y = corners[1 + ((i >> 1) & 1) * 4];
        z = corners[2 + ((i >> 2) & 1) * 4];
        clipW = sp30.unk3C + x * sp30.unkC + y * sp30.unk1C + z * sp30.unk2C;
        clipX = sp30.unk30 + x * sp30.unk0 + y * sp30.unk10 + z * sp30.unk20;
        clipY = sp30.unk34 + x * sp30.unk4 + y * sp30.unk14 + z * sp30.unk24;
        flags = 0;
        if (clipW < 0.0f) {
            flags |= 1;
        }
        if (clipW > farLimit) {
            flags |= 2;
        }
        if (clipX < -clipW) {
            flags |= 4;
        }
        if (clipY < -clipW) {
            flags |= 8;
        }
        if (clipX > clipW) {
            flags |= 0x10;
        }
        if (clipY > clipW) {
            flags |= 0x20;
        }
        outAll &= flags;
        outAny |= flags;
    }

    if (outAll != 0) {
        return 0;
    }
    if (outAny == 0) {
        return 1;
    }
    return -1;
}
