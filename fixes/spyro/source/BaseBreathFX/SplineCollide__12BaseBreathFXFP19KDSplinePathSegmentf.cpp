f32 BaseBreathFX::SplineCollide(KDSplinePathSegment *arg0, float arg1) {
    f32 unset;
    f32 sp8;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 reach;
    MKVector3 sp20;
    MKVector3 *temp_r4_24;
    MKVector3 *temp_r4_47;
    s32 temp_r29_34;
    s32 var_r30_20;
    s32 var_r31_21;

    var_r30_20 = 0;
    var_r31_21 = 0;
    do {
        temp_r4_24 = (MKVector3 *) (((u8 *) this->unk90) + var_r31_21);
        if ((u8) M2C_FIELD(temp_r4_24, u8 *, 0x6C) != 0) {
            temp_r29_34 = (s32) (arg0->unk30.unk8 / M2C_FIELD(temp_r4_24, f32 *, 0x34));
            Tools_GetClosestSplineTime(&arg0->unk30, *temp_r4_24, temp_r29_34);
            sp8 = 0.0f;
            sp20 = arg0->unk30.GetMeasure(unset, (Matrix *) KDSpline_PositionMixer, &sp8);
            temp_r4_47 = (MKVector3 *) (((u8 *) this->unk90) + var_r31_21);
            dy = sp20.unk4 - temp_r4_47->unk4;
            dx = sp20.unk0 - temp_r4_47->unk0;
            dz = sp20.unk8 - temp_r4_47->unk8;
            reach = arg1 + M2C_FIELD(temp_r4_47, f32 *, 0x34);
            if (((dz * dz) + ((dx * dx) + (dy * dy))) < (reach * reach)) {
                Tools_GetClosestSplineTime(&arg0->unk30, *temp_r4_47, temp_r29_34);
                return;
            }
        }
        var_r30_20 += 1;
        var_r31_21 += 0x70;
    } while (var_r30_20 < 0x1E);
    return -1.0f;
}
