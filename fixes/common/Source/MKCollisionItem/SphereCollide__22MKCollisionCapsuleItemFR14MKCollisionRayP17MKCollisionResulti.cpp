s32 MKCollisionCapsuleItem::SphereCollide(MKCollisionRay &arg0, MKCollisionResult *arg1, int arg2) {
    f64 sp148;
    f64 sp140;
    f64 sp138;
    f64 sp130;
    f64 sp128;
    f64 sp120;
    f64 sp118;
    f64 sp110;
    f64 sp108;
    f64 sp100;
    f64 spF8;
    f64 spF0;
    f64 spE8;
    f64 spE0;
    f64 spD8;
    f64 spD0;
    MKVector4 spC0;
    f64 spB8;
    f64 spB0;
    MKVector3 spA0;
    MKVector3 sp10v;
    f32 sp98;
    f64 sp90;
    f32 sp88;
    f64 sp80;
    f32 sp78;
    f64 sp70;
    f32 sp68;
    f64 sp60;
    f32 sp58;
    f64 sp50;
    f32 sp48;
    f64 sp40;
    f32 sp38;
    f64 sp30;
    f32 sp28;
    f64 sp20;
    f32 sp18;
    f64 sp10;
    f32 sp8;
    f32 temp_f12_555;
    f32 temp_f13_529;
    f32 temp_f1_665;
    f32 temp_f2_530;
    f32 temp_f2_664;
    f32 temp_f3_666;
    f32 temp_f4_532;
    f32 temp_f4_637;
    f32 temp_f6_540;
    f32 temp_f7_580;
    f32 var_f1_578;
    f32 var_f1_738;
    f32 var_f31_671;
    f32 var_f7_583;
    f64 temp_f0_525;
    f64 temp_f0_617;
    f64 temp_f0_627;
    f64 temp_f0_761;
    f64 temp_f11_523;
    f64 temp_f1_677;
    f64 temp_f1_683;
    f64 temp_f1_687;
    f64 temp_f3_526;
    f64 temp_f3_607;
    f64 temp_f5_537;
    s32 temp_r3_706;
    s32 var_r0_716;

    temp_f11_523 = M2C_FIELD(this, f64 *, 0x70);
    temp_f0_525 = M2C_FIELD(this, f64 *, 0x60);
    temp_f3_526 = temp_f11_523 - temp_f0_525;
    sp80 = temp_f3_526;
    temp_f13_529 = this->unk70.unk8;
    temp_f2_530 = this->unk60.unk8;
    temp_f4_532 = temp_f13_529 - temp_f2_530;
    sp110 = sp80;
    sp88 = temp_f4_532;
    sp118 = (f64) sp88;
    temp_f5_537 = arg0.unk20;
    sp90 = temp_f0_525 - temp_f5_537;
    temp_f6_540 = arg0.unk28;
    sp120 = sp90;
    sp98 = temp_f2_530 - temp_f6_540;
    sp128 = (f64) sp98;
    temp_f12_555 = ((f32) sp128 * (f32) sp118) + (((f32) sp120 * (f32) sp110) + ((*(f32 *) ((u8 *) &sp120 + 0x4)) * (*(f32 *) ((u8 *) &sp110 + 0x4))));
    sp60 = temp_f3_526;
    sp68 = temp_f4_532;
    spF0 = sp60;
    spF8 = (f64) sp68;
    sp70 = temp_f11_523 - temp_f5_537;
    sp78 = temp_f13_529 - temp_f6_540;
    sp100 = sp70;
    sp108 = (f64) sp78;
    var_f1_578 = 0.0f;
    temp_f7_580 = temp_f12_555 - (((f32) sp108 * (f32) spF8) + (((f32) sp100 * (f32) spF0) + ((*(f32 *) ((u8 *) &sp100 + 0x4)) * (*(f32 *) ((u8 *) &spF0 + 0x4)))));
    if (temp_f7_580 != 0.0f) {
        var_f7_583 = temp_f12_555 / temp_f7_580;
        if (var_f7_583 < 1.0f) {

        } else {
            var_f7_583 = 1.0f;
        }
        if (var_f7_583 > 0.0f) {

        } else {
            var_f7_583 = 0.0f;
        }
        var_f1_578 = var_f7_583;
    }
    sp50 = temp_f3_526;
    sp58 = temp_f4_532;
    spD0 = sp50;
    spD8 = (f64) sp58;
    temp_f3_607 = spD0 * (f64) var_f1_578;
    sp40 = temp_f3_607;
    spE0 = temp_f3_607;
    sp48 = (f32) spD8 * var_f1_578;
    spE8 = (f64) sp48;
    temp_f0_617 = temp_f0_525 + temp_f3_607;
    sp30 = temp_f0_617;
    sp140 = temp_f0_617;
    sp38 = temp_f2_530 + (f32) spE8;
    sp148 = (f64) sp38;
    temp_f0_627 = temp_f5_537 - temp_f0_617;
    sp20 = temp_f0_627;
    sp130 = temp_f0_627;
    sp28 = temp_f6_540 - (f32) sp148;
    temp_f4_637 = arg0.unk50 + this->unkA0;
    sp138 = (f64) sp28;
    if ((((f32) sp138 * (f32) sp138) + (((f32) sp130 * (f32) sp130) + ((*(f32 *) ((u8 *) &sp130 + 0x4)) * (*(f32 *) ((u8 *) &sp130 + 0x4))))) < (temp_f4_637 * temp_f4_637)) {
        spC0 = InterpolateLinear(this->unk80, *((MKVector4 *) &this->unk90), var_f1_578);
        M2C_FIELD(arg1, MKVector4 *, 0x20) = spC0;
        arg1->unk44 = (s32) this->unk54;
        M2C_FIELD(arg1, f64 *, 0x10) = sp130;
        M2C_FIELD(arg1, f64 *, 0x18) = sp138;
        temp_f2_664 = arg1->unk10;
        temp_f1_665 = arg1->unk14;
        temp_f3_666 = arg1->unk18;
        var_f31_671 = (temp_f3_666 * temp_f3_666) + ((temp_f2_664 * temp_f2_664) + (temp_f1_665 * temp_f1_665));
        if (var_f31_671 > 0.000001f) {
            if (var_f31_671 > 0.0f) {
                temp_f1_677 = __frsqrte(var_f31_671);
                temp_f1_683 = 0.5 * temp_f1_677 * -(((f64) var_f31_671 * (temp_f1_677 * temp_f1_677)) - 3.0);
                temp_f1_687 = 0.5 * temp_f1_683 * -(((f64) var_f31_671 * (temp_f1_683 * temp_f1_683)) - 3.0);
                var_f31_671 = (f32) ((f64) var_f31_671 * (0.5 * temp_f1_687 * -(((f64) var_f31_671 * (temp_f1_687 * temp_f1_687)) - 3.0)));
            } else if (var_f31_671 < M2C_BITWISE(f32, 0.0)) {
                var_f31_671 = __float_nan;
            } else {
                sp8 = var_f31_671;
                temp_r3_706 = M2C_BITWISE(s32, sp8) & 0x7F800000;
                switch (temp_r3_706) {              /* irregular */
                case 0x7F800000:
                    if (M2C_BITWISE(s32, sp8) & 0x7FFFFF) {
                        var_r0_716 = 1;
                    } else {
                        var_r0_716 = 2;
                    }
                    break;
                case 0x0:
                    if (M2C_BITWISE(s32, sp8) & 0x7FFFFF) {
                        var_r0_716 = 5;
                    } else {
                        var_r0_716 = 3;
                    }
                    break;
                default:
                    var_r0_716 = 4;
                    break;
                }
                if (var_r0_716 == 1) {
                    var_f31_671 = __float_nan;
                }
            }
            var_f1_738 = 1.0f / var_f31_671;
        } else {
            var_f1_738 = 0.0f;
            var_f31_671 = 0.0f;
        }
        arg1->unk10 *= var_f1_738;
        arg1->unk14 *= var_f1_738;
        arg1->unk18 *= var_f1_738;
        arg1->unk48 = this->unk8;
        spA0 = ((MKVector3 *) &arg1->unk10)->operator*(this->unkA0);
        sp10v.unk0 = *(f32 *) ((u8 *) &sp140 + 0x0) + spA0.unk0;
        sp10v.unk4 = *(f32 *) ((u8 *) &sp140 + 0x4) + spA0.unk4;
        temp_f0_761 = *(f64 *) &sp10v;
        sp10 = temp_f0_761;
        M2C_FIELD(arg1, f64 *, 0) = temp_f0_761;
        sp18 = (f32) sp148 + spA0.unk8;
        spB0 = temp_f0_761;
        M2C_FIELD(arg1, f64 *, 8) = (f64) sp18;
        spB8 = (f64) sp18;
        arg1->unk40 = (this->unkA0 + arg0.unk50) - var_f31_671;
        return 1;
    }
    return 0;
}
