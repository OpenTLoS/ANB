void MKCollisionModelItem::Init(MKCollisionModel *arg0, MKModel *arg1, int arg2, MKCollisionMode arg3, MKCollisionInfo *arg4, int arg5, unsigned int arg6, MKCollisionManager *arg7) {
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f0_4183;
    f32 temp_f0_4331;
    f32 temp_f1_4182;
    f32 temp_f1_4254;
    f32 temp_f2_4253;
    f32 temp_f2_4330;
    f32 temp_f3_4185;
    f32 temp_f4_4256;
    f32 temp_f4_4333;
    f32 var_f0_4190;
    f32 var_f1_4261;
    f32 var_f5_4338;
    f64 temp_f2_4193;
    f64 temp_f2_4199;
    f64 temp_f2_4203;
    f64 temp_f2_4341;
    f64 temp_f2_4347;
    f64 temp_f2_4351;
    f64 temp_f3_4264;
    f64 temp_f3_4270;
    f64 temp_f3_4274;
    s32 temp_r3_4222;
    s32 temp_r3_4293;
    s32 temp_r3_4370;
    s32 var_r0_4232;
    s32 var_r0_4303;
    s32 var_r0_4380;

    this->unk128 = arg1;
    this->unk12C = arg2;
    MKCollisionItem::Init(arg4, arg5, arg6, arg7);
    this->unk120 = arg0;
    MKModel_CalculateSubObjectLocalToWorldMatrix(this->unk128, (SubObjectType) 0, this->unk12C, (Matrix *) &this->unk60);
    this->unkA0.Inverse((Matrix *) &this->unk60);
    {
        s32 b;
        s32 a;
        s32 i;
        s32 *src = (s32 *) ((s8 *) this + 0x5C);
        s32 *dst = (s32 *) ((s8 *) this + 0xDC);

        for (i = 0; i < 8; i++) {
            a = src[1];
            src += 2;
            b = src[0];
            dst[1] = a;
            dst += 2;
            dst[0] = b;
        }
    }
    temp_f1_4182 = this->unk80;
    temp_f0_4183 = this->unk84;
    temp_f3_4185 = this->unk88;
    var_f0_4190 = (temp_f3_4185 * temp_f3_4185) + ((temp_f1_4182 * temp_f1_4182) + (temp_f0_4183 * temp_f0_4183));
    if (var_f0_4190 > 0.0f) {
        temp_f2_4193 = __frsqrte(var_f0_4190);
        temp_f2_4199 = 0.5 * temp_f2_4193 * -(((f64) var_f0_4190 * (temp_f2_4193 * temp_f2_4193)) - 3.0);
        temp_f2_4203 = 0.5 * temp_f2_4199 * -(((f64) var_f0_4190 * (temp_f2_4199 * temp_f2_4199)) - 3.0);
        var_f0_4190 = (f32) ((f64) var_f0_4190 * (0.5 * temp_f2_4203 * -(((f64) var_f0_4190 * (temp_f2_4203 * temp_f2_4203)) - 3.0)));
    } else if (var_f0_4190 < M2C_BITWISE(f32, 0.0)) {
        var_f0_4190 = __float_nan;
    } else {
        sp10 = var_f0_4190;
        temp_r3_4222 = (*(s32 *) &sp10) & 0x7F800000;
        switch (temp_r3_4222) {                     /* switch 1; irregular */
        case 0x7F800000:                            /* switch 1 */
            if ((*(s32 *) &sp10) & 0x7FFFFF) {
                var_r0_4232 = 1;
            } else {
                var_r0_4232 = 2;
            }
            break;
        case 0x0:                                   /* switch 1 */
            if ((*(s32 *) &sp10) & 0x7FFFFF) {
                var_r0_4232 = 5;
            } else {
                var_r0_4232 = 3;
            }
            break;
        default:                                    /* switch 1 */
            var_r0_4232 = 4;
            break;
        }
        if (var_r0_4232 == 1) {
            var_f0_4190 = __float_nan;
        }
    }
    temp_f2_4253 = this->unk70;
    temp_f1_4254 = this->unk74;
    temp_f4_4256 = this->unk78;
    var_f1_4261 = (temp_f4_4256 * temp_f4_4256) + ((temp_f2_4253 * temp_f2_4253) + (temp_f1_4254 * temp_f1_4254));
    if (var_f1_4261 > 0.0f) {
        temp_f3_4264 = __frsqrte(var_f1_4261);
        temp_f3_4270 = 0.5 * temp_f3_4264 * -(((f64) var_f1_4261 * (temp_f3_4264 * temp_f3_4264)) - 3.0);
        temp_f3_4274 = 0.5 * temp_f3_4270 * -(((f64) var_f1_4261 * (temp_f3_4270 * temp_f3_4270)) - 3.0);
        var_f1_4261 = (f32) ((f64) var_f1_4261 * (0.5 * temp_f3_4274 * -(((f64) var_f1_4261 * (temp_f3_4274 * temp_f3_4274)) - 3.0)));
    } else if (var_f1_4261 < M2C_BITWISE(f32, 0.0)) {
        var_f1_4261 = __float_nan;
    } else {
        spC = var_f1_4261;
        temp_r3_4293 = (*(s32 *) &spC) & 0x7F800000;
        switch (temp_r3_4293) {                     /* switch 2; irregular */
        case 0x7F800000:                            /* switch 2 */
            if ((*(s32 *) &spC) & 0x7FFFFF) {
                var_r0_4303 = 1;
            } else {
                var_r0_4303 = 2;
            }
            break;
        case 0x0:                                   /* switch 2 */
            if ((*(s32 *) &spC) & 0x7FFFFF) {
                var_r0_4303 = 5;
            } else {
                var_r0_4303 = 3;
            }
            break;
        default:                                    /* switch 2 */
            var_r0_4303 = 4;
            break;
        }
        if (var_r0_4303 == 1) {
            var_f1_4261 = __float_nan;
        }
    }
    if (var_f1_4261 < var_f0_4190) {

    } else {
        var_f1_4261 = var_f0_4190;
    }
    temp_f2_4330 = this->unk60;
    temp_f0_4331 = this->unk64;
    temp_f4_4333 = this->unk68;
    var_f5_4338 = (temp_f4_4333 * temp_f4_4333) + ((temp_f2_4330 * temp_f2_4330) + (temp_f0_4331 * temp_f0_4331));
    if (var_f5_4338 > 0.0f) {
        temp_f2_4341 = __frsqrte(var_f5_4338);
        temp_f2_4347 = 0.5 * temp_f2_4341 * -(((f64) var_f5_4338 * (temp_f2_4341 * temp_f2_4341)) - 3.0);
        temp_f2_4351 = 0.5 * temp_f2_4347 * -(((f64) var_f5_4338 * (temp_f2_4347 * temp_f2_4347)) - 3.0);
        var_f5_4338 = (f32) ((f64) var_f5_4338 * (0.5 * temp_f2_4351 * -(((f64) var_f5_4338 * (temp_f2_4351 * temp_f2_4351)) - 3.0)));
    } else if (var_f5_4338 < M2C_BITWISE(f32, 0.0)) {
        var_f5_4338 = __float_nan;
    } else {
        sp8 = var_f5_4338;
        temp_r3_4370 = (*(s32 *) &sp8) & 0x7F800000;
        switch (temp_r3_4370) {                     /* switch 3; irregular */
        case 0x7F800000:                            /* switch 3 */
            if ((*(s32 *) &sp8) & 0x7FFFFF) {
                var_r0_4380 = 1;
            } else {
                var_r0_4380 = 2;
            }
            break;
        case 0x0:                                   /* switch 3 */
            if ((*(s32 *) &sp8) & 0x7FFFFF) {
                var_r0_4380 = 5;
            } else {
                var_r0_4380 = 3;
            }
            break;
        default:                                    /* switch 3 */
            var_r0_4380 = 4;
            break;
        }
        if (var_r0_4380 == 1) {
            var_f5_4338 = __float_nan;
        }
    }
    if (var_f5_4338 < var_f1_4261) {

    } else {
        var_f5_4338 = var_f1_4261;
    }
    this->unk124 = 1.0f / var_f5_4338;
    MKCollision_CalcAABB((Matrix *) &this->unk60, this->unk120->unk8, (MKCollisionAABB *) ((s8 *) this + 0x10));
}
