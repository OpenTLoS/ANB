void ShockWave::UpdateShockWave(int arg0) {
    MKCollisionResult spD0;
    Matrix sp90;
    MKVector3 sp70;
    MKVector3 sp60;
    MKVector3 scale;
    s8 *base;
    MKModel *model;
    f32 scaleValue;
    f32 origY;
    f32 height;
    s32 bone;
    s32 i;

    if (this->unk160 != 0) {
        base = (s8 *) this + arg0 * 0x28;
        model = M2C_FIELD(base, MKModel **, 0xA0);
        scaleValue = M2C_FIELD(base, f32 *, 0x9C) / 500.0f;
        scale.unk0 = scaleValue;
        scale.unk4 = 1.0f;
        scale.unk8 = scaleValue;
        sp90.SetIdentity();
        sp90.Scale3x3(&sp90, scale);
        MKModel_GetAnimation(model)->SetCustomMatrix(M2C_FIELD(base, s32 *, 0xA4), &sp90, (AnimationMatrixPosition) 2, 0U);
        sp90.SetIdentity();

        for (i = 0; i < 4; i++) {
            bone = M2C_FIELD(base, s32 *, 0xA8 + i * 4);
            MKModel_CalculateNodeWorldPosition(model, bone, &sp70);
            origY = sp70.unk4;
            sp60.unk0 = sp70.unk0;
            sp60.unk4 = origY - 600.0f;
            sp60.unk8 = sp70.unk8;
            sp70.unk4 = origY + 200.0f;
            if (MKCollision_RayCollide(sp70, sp60, &spD0, (MKCollisionMode) 1, 0) != 0) {
                height = spD0.unk4 + 20.0f;
                if ((origY < height) && ((height - origY) > 20.0f)) {
                    spD0.unk4 = (0.4f * (spD0.unk4 - 20.0f)) + 20.0f;
                }
                sp90.unk34 = 20.0f + (spD0.unk4 - M2C_FIELD(MKModel_GetWorldMatrix(model), f32 *, 0x34));
                sp90.unk3C = 1.0f;
            }
            MKModel_GetAnimation(model)->SetCustomMatrix(bone, &sp90, (AnimationMatrixPosition) 2, 0U);
        }
    }
}
