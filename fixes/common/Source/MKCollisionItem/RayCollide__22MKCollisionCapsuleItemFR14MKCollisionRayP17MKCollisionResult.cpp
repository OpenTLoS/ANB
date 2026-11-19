s32 MKCollisionCapsuleItem::RayCollide(MKCollisionRay &arg0, MKCollisionResult *arg1) {
    MKCollisionRay spD8;
    MKCollisionResult sp80;
    f64 sp78;
    f64 sp70;
    f64 sp68;
    f64 sp60;
    MKVector4 sp50;
    f64 sp48;
    f64 sp40;
    f32 sp38;
    f64 sp30;
    f64 sp28;
    f64 sp20;
    f64 sp18;
    f64 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f0_837;
    f32 temp_f1_836;
    f32 temp_f2_926;
    f32 temp_f3_839;
    f32 var_f1_911;
    f32 var_f4_844;
    f64 temp_f0_1061;
    f64 temp_f0_1082;
    f64 temp_f0_929;
    f64 temp_f1_850;
    f64 temp_f1_856;
    f64 temp_f1_860;
    s32 temp_r3_879;
    s32 var_r0_889;
    u8 temp_r3_832;
    u8 var_r31_834;

    arg1->unk48 = this->unk8;
    arg1->unk44 = (s32) this->unk54;
    M2C_STRUCT_COPY((s32) &spD8, (s32) &arg0, 0x60);
    spC = 0.5f;
    spD8.unk50 += this->unkA0;
    arg1->unk40 = 1.0f;
    temp_r3_832 = MKCollision_SweepSphereToEdge(spD8, this->unk60, this->unk70, arg1, &spC);
    var_r31_834 = temp_r3_832;
    if (temp_r3_832 != 0) {
        temp_f1_836 = arg1->unk10;
        temp_f0_837 = arg1->unk14;
        temp_f3_839 = arg1->unk18;
        var_f4_844 = (temp_f3_839 * temp_f3_839) + ((temp_f1_836 * temp_f1_836) + (temp_f0_837 * temp_f0_837));
        if (var_f4_844 > 0.000001f) {
            if (var_f4_844 > 0.0f) {
                temp_f1_850 = __frsqrte(var_f4_844);
                temp_f1_856 = 0.5 * temp_f1_850 * -(((f64) var_f4_844 * (temp_f1_850 * temp_f1_850)) - 3.0);
                temp_f1_860 = 0.5 * temp_f1_856 * -(((f64) var_f4_844 * (temp_f1_856 * temp_f1_856)) - 3.0);
                var_f4_844 = (f32) ((f64) var_f4_844 * (0.5 * temp_f1_860 * -(((f64) var_f4_844 * (temp_f1_860 * temp_f1_860)) - 3.0)));
            } else if (var_f4_844 < M2C_BITWISE(f32, 0.0)) {
                var_f4_844 = __float_nan;
            } else {
                sp8 = var_f4_844;
                temp_r3_879 = M2C_BITWISE(s32, sp8) & 0x7F800000;
                switch (temp_r3_879) {              /* irregular */
                case 0x7F800000:
                    if (M2C_BITWISE(s32, sp8) & 0x7FFFFF) {
                        var_r0_889 = 1;
                    } else {
                        var_r0_889 = 2;
                    }
                    break;
                case 0x0:
                    if (M2C_BITWISE(s32, sp8) & 0x7FFFFF) {
                        var_r0_889 = 5;
                    } else {
                        var_r0_889 = 3;
                    }
                    break;
                default:
                    var_r0_889 = 4;
                    break;
                }
                if (var_r0_889 == 1) {
                    var_f4_844 = __float_nan;
                }
            }
            var_f1_911 = 1.0f / var_f4_844;
        } else {
            var_f1_911 = 0.0f;
        }
        arg1->unk10 *= var_f1_911;
        arg1->unk14 *= var_f1_911;
        arg1->unk18 *= var_f1_911;
        temp_f2_926 = this->unkA0;
        temp_f0_929 = (f64) M2C_FIELD(arg1, f32 *, 0x10) * (f64) temp_f2_926;
        sp30 = temp_f0_929;
        sp70 = temp_f0_929;
        sp38 = arg1->unk18 * temp_f2_926;
        sp78 = (f64) sp38;
        M2C_FIELD(arg1, f64 *, 0) = (f64) (M2C_FIELD(arg1, f64 *, 0) + temp_f0_929);
        arg1->unk8 += (f32) sp78;
    }
    M2C_STRUCT_COPY((s32) &sp80, (s32) arg1, 0x58);
    if ((MKCollision_RayToSphere(arg0, this->unk60, this->unkA0, &sp80) != 0) && (sp80.unk40 <= arg1->unk40)) {
        var_r31_834 = 1;
        spC = 0.0f;
        M2C_FIELD(arg1, f64 *, 0) = *(f64 *) &sp80;
        M2C_FIELD(arg1, f32 *, 8) = (f64) sp80.unk8;
        M2C_FIELD(arg1, f32 *, 0x10) = (f64) sp80.unk10;
        M2C_FIELD(arg1, f32 *, 0x18) = (f64) sp80.unk18;
        M2C_FIELD(arg1, f64 *, 0x20) = (f64) sp80.unk20;
        M2C_FIELD(arg1, f64 *, 0x28) = (f64) sp80.unk28;
        arg1->unk30 = sp80.unk30;
        arg1->unk34 = sp80.unk34;
        arg1->unk38 = sp80.unk38;
        arg1->unk3C = sp80.unk3C;
        arg1->unk40 = sp80.unk40;
        arg1->unk44 = sp80.unk44;
        arg1->unk48 = sp80.unk48;
        arg1->unk4C = sp80.unk4C;
        arg1->unk50 = sp80.unk50;
    }
    if ((MKCollision_RayToSphere(arg0, this->unk70, this->unkA0, &sp80) != 0) && (sp80.unk40 <= arg1->unk40)) {
        var_r31_834 = 1;
        spC = 1.0f;
        M2C_FIELD(arg1, f64 *, 0) = *(f64 *) &sp80;
        M2C_FIELD(arg1, f32 *, 8) = (f64) sp80.unk8;
        M2C_FIELD(arg1, f32 *, 0x10) = (f64) sp80.unk10;
        M2C_FIELD(arg1, f32 *, 0x18) = (f64) sp80.unk18;
        M2C_FIELD(arg1, f64 *, 0x20) = (f64) sp80.unk20;
        M2C_FIELD(arg1, f64 *, 0x28) = (f64) sp80.unk28;
        arg1->unk30 = sp80.unk30;
        arg1->unk34 = sp80.unk34;
        arg1->unk38 = sp80.unk38;
        arg1->unk3C = sp80.unk3C;
        arg1->unk40 = sp80.unk40;
        arg1->unk44 = sp80.unk44;
        arg1->unk48 = sp80.unk48;
        arg1->unk4C = sp80.unk4C;
        arg1->unk50 = sp80.unk50;
    }
    if (var_r31_834 != 0) {
        sp10 = M2C_FIELD(this, f64 *, 0x90) - M2C_FIELD(this, f64 *, 0x80);
        temp_f0_1061 = this->unk98 - M2C_FIELD(this, f64 *, 0x88);
        sp18 = temp_f0_1061;
        sp40 = sp10;
        sp48 = temp_f0_1061;
        sp50 = ((MKVector4 *) &sp40)->operator*(Clamp<float>(0.0f, spC, 1.0f));
        sp20 = M2C_FIELD(this, f64 *, 0x80) + *(f64 *) &sp50;
        temp_f0_1082 = M2C_FIELD(this, f64 *, 0x88) + (f64) sp50.unk8;
        sp28 = temp_f0_1082;
        M2C_FIELD(arg1, f64 *, 0x20) = sp20;
        sp60 = sp20;
        sp68 = temp_f0_1082;
        M2C_FIELD(arg1, f64 *, 0x28) = temp_f0_1082;
        return 1;
    }
    return 0;
}
