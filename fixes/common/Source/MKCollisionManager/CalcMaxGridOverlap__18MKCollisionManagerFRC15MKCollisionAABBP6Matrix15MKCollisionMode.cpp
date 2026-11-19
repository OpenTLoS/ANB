s32 MKCollisionManager::CalcMaxGridOverlap(const MKCollisionAABB &arg0, Matrix *arg1, MKCollisionMode arg2) {
    MKCollisionAABB sp30;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 var_f4_43;
    f64 temp_f1_46;
    f64 temp_f1_52;
    f64 temp_f1_56;
    f32 sp8;
    s32 temp_r0_111;
    s32 temp_r3_75;
    s32 var_r0_85;

    MKCollision_CalcAABB(arg1, arg0, &sp30);
    if ((s32) arg2 & 1) {
        sp30.unk14 = sp30.unk4;
    }
    dx = sp30.unk10 - sp30.unk0;
    dy = sp30.unk14 - sp30.unk4;
    dz = sp30.unk18 - sp30.unk8;
    var_f4_43 = (dz * dz) + ((dx * dx) + (dy * dy));
    if (var_f4_43 > 0.0f) {
        temp_f1_46 = __frsqrte(var_f4_43);
        temp_f1_52 = 0.5 * temp_f1_46 * -(((f64) var_f4_43 * (temp_f1_46 * temp_f1_46)) - 3.0);
        temp_f1_56 = 0.5 * temp_f1_52 * -(((f64) var_f4_43 * (temp_f1_52 * temp_f1_52)) - 3.0);
        var_f4_43 = (f32) ((f64) var_f4_43 * (0.5 * temp_f1_56 * -(((f64) var_f4_43 * (temp_f1_56 * temp_f1_56)) - 3.0)));
    } else if (var_f4_43 < 0.0f) {
        var_f4_43 = __float_nan;
    } else {
        sp8 = var_f4_43;
        temp_r3_75 = M2C_BITWISE(s32, sp8) & 0x7F800000;
        switch (temp_r3_75) {                       /* irregular */
        case 0x7F800000:
            if (M2C_BITWISE(s32, sp8) & 0x7FFFFF) {
                var_r0_85 = 1;
            } else {
                var_r0_85 = 2;
            }
            break;
        case 0x0:
            if (M2C_BITWISE(s32, sp8) & 0x7FFFFF) {
                var_r0_85 = 5;
            } else {
                var_r0_85 = 3;
            }
            break;
        default:
            var_r0_85 = 4;
            break;
        }
        if (var_r0_85 == 1) {
            var_f4_43 = __float_nan;
        }
    }
    temp_r0_111 = (s32) (0.001f * var_f4_43) + 2;
    return temp_r0_111 * temp_r0_111;
}
