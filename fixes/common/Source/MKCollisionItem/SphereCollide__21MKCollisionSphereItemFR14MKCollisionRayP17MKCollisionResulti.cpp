s32 MKCollisionSphereItem::SphereCollide(MKCollisionRay &arg0, MKCollisionResult *arg1, int arg2) {
    f64 sp50;
    f64 sp20;
    MKVector3 sp30;
    MKVector3 sp10v;
    f32 sp28;
    f32 sp18;
    f32 sp8;
    f32 temp_f0_2837;
    f32 temp_f1_2859;
    f32 temp_f2_2858;
    f32 temp_f3_2860;
    f32 var_f1_2932;
    f32 var_f31_2865;
    f64 temp_f1_2871;
    f64 temp_f1_2877;
    f64 temp_f1_2881;
    s32 temp_r3_2900;
    s32 var_r0_2910;

    sp20 = arg0.unk20 - this->unk60;
    sp50 = sp20;
    sp28 = arg0.unk28 - M2C_FIELD(this, f32 *, 0x68);
    temp_f0_2837 = arg0.unk50 + this->unk84;
    if ((((f32) sp28 * (f32) sp28) + (((f32) sp50 * (f32) sp50) + ((*(f32 *) ((u8 *) &sp50 + 0x4)) * (*(f32 *) ((u8 *) &sp50 + 0x4))))) < (temp_f0_2837 * temp_f0_2837)) {
        M2C_FIELD(arg1, f64 *, 0x20) = (f64) this->unk70;
        M2C_FIELD(arg1, f64 *, 0x28) = (f64) this->unk78;
        arg1->unk44 = (s32) this->unk54;
        M2C_FIELD(arg1, f64 *, 0x10) = sp20;
        M2C_FIELD(arg1, f64 *, 0x18) = *(f64 *) &sp28;
        temp_f2_2858 = arg1->unk10;
        temp_f1_2859 = arg1->unk14;
        temp_f3_2860 = arg1->unk18;
        var_f31_2865 = (temp_f3_2860 * temp_f3_2860) + ((temp_f2_2858 * temp_f2_2858) + (temp_f1_2859 * temp_f1_2859));
        if (var_f31_2865 > 0.000001f) {
            if (var_f31_2865 > 0.0f) {
                temp_f1_2871 = __frsqrte(var_f31_2865);
                temp_f1_2877 = 0.5 * temp_f1_2871 * -(((f64) var_f31_2865 * (temp_f1_2871 * temp_f1_2871)) - 3.0);
                temp_f1_2881 = 0.5 * temp_f1_2877 * -(((f64) var_f31_2865 * (temp_f1_2877 * temp_f1_2877)) - 3.0);
                var_f31_2865 = (f32) ((f64) var_f31_2865 * (0.5 * temp_f1_2881 * -(((f64) var_f31_2865 * (temp_f1_2881 * temp_f1_2881)) - 3.0)));
            } else if (var_f31_2865 < M2C_BITWISE(f32, 0.0)) {
                var_f31_2865 = __float_nan;
            } else {
                sp8 = var_f31_2865;
                temp_r3_2900 = M2C_BITWISE(s32, sp8) & 0x7F800000;
                switch (temp_r3_2900) {             /* irregular */
                case 0x7F800000:
                    if (M2C_BITWISE(s32, sp8) & 0x7FFFFF) {
                        var_r0_2910 = 1;
                    } else {
                        var_r0_2910 = 2;
                    }
                    break;
                case 0x0:
                    if (M2C_BITWISE(s32, sp8) & 0x7FFFFF) {
                        var_r0_2910 = 5;
                    } else {
                        var_r0_2910 = 3;
                    }
                    break;
                default:
                    var_r0_2910 = 4;
                    break;
                }
                if (var_r0_2910 == 1) {
                    var_f31_2865 = __float_nan;
                }
            }
            var_f1_2932 = 1.0f / var_f31_2865;
        } else {
            var_f1_2932 = 0.0f;
            var_f31_2865 = 0.0f;
        }
        arg1->unk10 *= var_f1_2932;
        arg1->unk14 *= var_f1_2932;
        arg1->unk18 *= var_f1_2932;
        arg1->unk48 = this->unk8;
        sp30 = ((MKVector3 *) &arg1->unk10)->operator*(this->unk84);
        sp10v.unk0 = M2C_FIELD(this, f32 *, 0x60) + sp30.unk0;
        sp10v.unk4 = M2C_FIELD(this, f32 *, 0x64) + sp30.unk4;
        M2C_FIELD(arg1, f64 *, 0) = *(f64 *) &sp10v;
        sp18 = M2C_FIELD(this, f32 *, 0x68) + sp30.unk8;
        M2C_FIELD(arg1, f64 *, 8) = *(f64 *) &sp18;
        arg1->unk40 = (this->unk84 + arg0.unk50) - var_f31_2865;
        return 1;
    }
    return 0;
}
