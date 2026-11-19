s32 FireTier1::SelectFlyToWallPos(const MKVector3 &arg0, MKVector3 *arg1, MKVector3 *arg2, MKVector3 *arg3) {
    MKCollisionResult sp200;
    Matrix sp1C0;
    f64 sp1B8;
    f64 sp1B0;
    f64 sp1A8;
    f64 sp1A0;
    f64 sp198;
    f64 sp190;
    f64 sp188;
    f64 sp180;
    f64 sp178;
    f64 sp170;
    f64 sp168;
    f64 sp160;
    f64 sp158;
    f64 sp150;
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
    f32 spC8;
    f64 spC0;
    f32 spB8;
    f64 spB0;
    f32 spA8;
    f32 spA4;
    f32 spA0;
    f32 sp98;
    f32 sp94;
    f32 sp90;
    f32 sp88;
    f32 sp84;
    f32 sp80;
    f32 sp78;
    f32 sp74;
    f32 sp70;
    f32 sp68;
    f32 sp64;
    f32 sp60;
    f32 sp58;
    f64 sp50;
    f32 sp48;
    f64 sp40;
    f32 sp38;
    f64 sp30;
    f32 sp28;
    f32 sp24;
    f32 sp20;
    s32 sp18;
    f32 sp14;
    f32 sp10;
    f32 *temp_r7_1391;
    f32 temp_f0_1610;
    f32 temp_f13_1619;
    f32 temp_f30_1625;
    f32 var_f4_1471;
    f32 var_f4_1538;
    f64 temp_f0_1403;
    f64 temp_f0_1662;
    f64 temp_f1_1330;
    f64 temp_f1_1477;
    f64 temp_f1_1483;
    f64 temp_f1_1487;
    f64 temp_f31_1431;
    s32 temp_r3_1506;
    s32 var_r0_1516;
    s32 var_r26_1316;
    void *temp_r3_1329;
    void *temp_r4_1325;

    sp1B0 = M2C_FIELD(&MKVector3::zero, f64 *, 0);
    sp1B8 = M2C_FIELD(&MKVector3::zero, f64 *, 8);
    var_r26_1316 = 0;
loop_1:
    temp_r4_1325 = M2C_FIELD(this->unkA44, void **, 0x1C);
    temp_r3_1329 = (void *) (M2C_FIELD(temp_r4_1325, s32 *, 0x24) + (MKRand_Int((int *) &gViewSeed, 0, M2C_FIELD(M2C_FIELD(this->unkA44, void **, 0x1C), s32 *, 0x20)) * M2C_FIELD(temp_r4_1325, s32 *, 0x1C)));
    temp_f1_1330 = M2C_FIELD(temp_r3_1329, f64 *, 0);
    sp1B0 = temp_f1_1330;
    sp1B8 = M2C_FIELD(temp_r3_1329, f64 *, 8);
    sp40 = temp_f1_1330 - M2C_FIELD(this, f64 *, 0x588);
    spF0 = sp40;
    sp48 = (f32) sp1B8 - this->unk588.unk8;
    sp100 = sp40;
    spF8 = (f64) sp48;
    sp108 = (f64) sp48;
    if ((((f32) spF8 * (f32) spF8) + (((f32) spF0 * (f32) spF0) + ((*(f32 *) ((u8 *) &spF0 + 0x4)) * (*(f32 *) ((u8 *) &spF0 + 0x4))))) < 10000.0f) {
        var_r26_1316 += 1;
        if (var_r26_1316 < 3) {
            goto loop_1;
        }
    }
    sp30 = sp1B0 - M2C_FIELD(this, f64 *, 0x588);
    spD0 = sp30;
    sp38 = (f32) sp1B8 - this->unk588.unk8;
    spD8 = (f64) sp38;
    spE0 = sp30;
    spE8 = (f64) sp38;
    if ((((f32) spD8 * (f32) spD8) + (((f32) spD0 * (f32) spD0) + ((*(f32 *) ((u8 *) &spD0 + 0x4)) * (*(f32 *) ((u8 *) &spD0 + 0x4))))) < 10000.0f) {
        return 0;
    }
    temp_r7_1391 = this->unk110.unk460;
    if (MKCollision_SphereCollide(*((MKVector3 *) &sp1B0), M2C_FIELD(temp_r7_1391, f32 *, 0), &sp200, 1, (MKCollisionMode) 5, M2C_FIELD(temp_r7_1391, s32 *, 0x18)) != 0) {
        temp_f0_1403 = M2C_FIELD(&sp200, f64 *, 0) - sp1B0;
        spC0 = temp_f0_1403;
        sp160 = temp_f0_1403;
        spC8 = sp200.unk8 - (f32) sp1B8;
        sp168 = (f64) spC8;
        sp14 = (MKVector3::up.unk8 * (f32) sp168) + ((MKVector3::up.unk0 * (f32) sp160) + (MKVector3::up.unk4 * (*(f32 *) ((u8 *) &sp160 + 0x4))));
        sp18 = (M2C_BITWISE(s32, sp14) & 0x80000000) | 0x3F800000;
        temp_f31_1431 = -M2C_BITWISE(f32, sp18);
        sp200.unk10 = (f64) (sp200.unk10 * temp_f31_1431);
        sp200.unk18 *= (f32) temp_f31_1431;
        M2C_FIELD(arg1, f64 *, 0) = M2C_FIELD(&sp200, f64 *, 0);
        M2C_FIELD(arg1, f64 *, 8) = M2C_FIELD(&sp200, f64 *, 8);
        M2C_FIELD(arg2, f64 *, 0) = (f64) sp200.unk10;
        M2C_FIELD(arg2, f64 *, 8) = (f64) sp200.unk18;
        spB0 = M2C_FIELD(arg1, f64 *, 0) - M2C_FIELD(this, f64 *, 0x588);
        sp150 = spB0;
        spB8 = arg1->unk8 - this->unk588.unk8;
        sp158 = (f64) spB8;
        var_f4_1471 = ((f32) sp158 * (f32) sp158) + (((f32) sp150 * (f32) sp150) + ((*(f32 *) ((u8 *) &sp150 + 0x4)) * (*(f32 *) ((u8 *) &sp150 + 0x4))));
        if (var_f4_1471 > 1e-12f) {
            if (var_f4_1471 > 0.0f) {
                temp_f1_1477 = __frsqrte(var_f4_1471);
                temp_f1_1483 = 0.5 * temp_f1_1477 * -(((f64) var_f4_1471 * (temp_f1_1477 * temp_f1_1477)) - 3.0);
                temp_f1_1487 = 0.5 * temp_f1_1483 * -(((f64) var_f4_1471 * (temp_f1_1483 * temp_f1_1483)) - 3.0);
                var_f4_1471 = (f32) ((f64) var_f4_1471 * (0.5 * temp_f1_1487 * -(((f64) var_f4_1471 * (temp_f1_1487 * temp_f1_1487)) - 3.0)));
            } else if (var_f4_1471 < M2C_BITWISE(f32, 0.0)) {
                var_f4_1471 = __float_nan;
            } else {
                sp10 = var_f4_1471;
                temp_r3_1506 = M2C_BITWISE(s32, sp10) & 0x7F800000;
                switch (temp_r3_1506) {             /* irregular */
                case 0x7F800000:
                    if (M2C_BITWISE(s32, sp10) & 0x7FFFFF) {
                        var_r0_1516 = 1;
                    } else {
                        var_r0_1516 = 2;
                    }
                    break;
                case 0x0:
                    if (M2C_BITWISE(s32, sp10) & 0x7FFFFF) {
                        var_r0_1516 = 5;
                    } else {
                        var_r0_1516 = 3;
                    }
                    break;
                default:
                    var_r0_1516 = 4;
                    break;
                }
                if (var_r0_1516 == 1) {
                    var_f4_1471 = __float_nan;
                }
            }
            var_f4_1538 = 1.0f / var_f4_1471;
        } else {
            var_f4_1538 = 0.0f;
        }
        sp190 = M2C_FIELD(arg2, f64 *, 0);
        spA8 = (f32) sp158 * var_f4_1538;
        spA0 = (f32) sp150 * var_f4_1538;
        spA4 = (*(f32 *) ((u8 *) &sp150 + 0x4)) * var_f4_1538;
        sp1A8 = (f64) spA8;
        sp1A0 = (f64) spA0;
        sp198 = M2C_FIELD(arg2, f64 *, 8);
        sp94 = ((f32) sp198 * (f32) sp1A0) - ((f32) sp190 * (f32) sp1A8);
        sp98 = ((f32) sp190 * (*(f32 *) ((u8 *) &sp1A0 + 0x4))) - ((*(f32 *) ((u8 *) &sp190 + 0x4)) * (f32) sp1A0);
        sp90 = ((*(f32 *) ((u8 *) &sp190 + 0x4)) * (f32) sp1A8) - ((f32) sp198 * (*(f32 *) ((u8 *) &sp1A0 + 0x4)));
        sp188 = (f64) sp98;
        sp180 = (f64) sp90;
        sp80 = ((*(f32 *) ((u8 *) &sp180 + 0x4)) * (f32) sp198) - ((f32) sp188 * (*(f32 *) ((u8 *) &sp190 + 0x4)));
        sp84 = ((f32) sp188 * (f32) sp190) - ((f32) sp180 * (f32) sp198);
        sp88 = ((f32) sp180 * (*(f32 *) ((u8 *) &sp190 + 0x4))) - ((*(f32 *) ((u8 *) &sp180 + 0x4)) * (f32) sp190);
        sp170 = (f64) sp80;
        sp178 = (f64) sp88;
        sp1C0.SetIdentity();
        sp70 = -(f32) sp180;
        sp74 = -(*(f32 *) ((u8 *) &sp180 + 0x4));
        temp_f0_1610 = arg0.unk4;
        sp78 = -(f32) sp188;
        sp140 = (f64) sp70;
        temp_f13_1619 = arg0.unk0;
        sp68 = -(f32) sp178;
        temp_f30_1625 = arg0.unk8;
        sp148 = (f64) sp78;
        sp138 = (f64) sp68;
        sp60 = -(f32) sp170;
        sp64 = -(*(f32 *) ((u8 *) &sp170 + 0x4));
        sp28 = (temp_f30_1625 * (f32) sp138) + ((temp_f13_1619 * (f32) sp148) + (temp_f0_1610 * (f32) sp198));
        sp130 = (f64) sp60;
        sp1C0.unk0 = (f32) sp140;
        sp1C0.unk4 = (*(f32 *) ((u8 *) &sp140 + 0x4));
        sp20 = (temp_f30_1625 * (f32) sp130) + ((temp_f13_1619 * (f32) sp140) + (temp_f0_1610 * (f32) sp190));
        sp24 = (temp_f30_1625 * (*(f32 *) ((u8 *) &sp130 + 0x4))) + ((temp_f13_1619 * (*(f32 *) ((u8 *) &sp140 + 0x4))) + (temp_f0_1610 * (*(f32 *) ((u8 *) &sp190 + 0x4))));
        sp1C0.unk8 = (f32) sp148;
        sp1C0.unkC = 0.0f;
        sp1C0.unk10 = (f32) sp190;
        sp1C0.unk14 = (*(f32 *) ((u8 *) &sp190 + 0x4));
        sp1C0.unk18 = (f32) sp198;
        sp1C0.unk1C = 0.0f;
        sp1C0.unk20 = (f32) sp130;
        sp1C0.unk24 = (*(f32 *) ((u8 *) &sp130 + 0x4));
        sp1C0.unk28 = (f32) sp138;
        sp1C0.unk2C = 0.0f;
        sp110 = (f64) sp20;
        sp118 = (f64) sp28;
        temp_f0_1662 = M2C_FIELD(arg1, f64 *, 0) - sp110;
        sp50 = temp_f0_1662;
        M2C_FIELD(arg3, f64 *, 0) = temp_f0_1662;
        sp120 = temp_f0_1662;
        sp58 = arg1->unk8 - (f32) sp118;
        sp128 = (f64) sp58;
        M2C_FIELD(arg3, f64 *, 8) = (f64) sp58;
        return 1;
    }
    return 0;
}
