s32 Frustum::IsVisible(const Matrix *arg0, const BoundingVolume *arg1) const {
    Matrix sp150;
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
    f64 spC8;
    f64 spC0;
    f64 spB8;
    f64 spB0;
    f64 spA8;
    f64 spA0;
    f32 sp98;
    f32 sp94;
    f32 sp90;
    f32 sp88;
    f64 sp80;
    f32 sp78;
    f32 sp74;
    f32 sp70;
    f32 sp68;
    f64 sp60;
    f32 sp58;
    f64 sp50;
    f32 sp48;
    f32 sp44;
    f32 sp40;
    f32 sp38;
    f32 sp34;
    f32 sp30;
    f32 sp28;
    f32 sp24;
    f32 sp20;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 temp_f0_107;
    f32 temp_f0_174;
    f32 temp_f0_225;
    f32 temp_f0_276;
    f32 temp_f0_327;
    f32 temp_f1_111;
    f32 temp_f1_162;
    f32 temp_f1_176;
    f32 temp_f1_227;
    f32 temp_f1_278;
    f32 temp_f1_329;
    f32 temp_f27_158;
    f32 temp_f28_173;
    f32 temp_f28_224;
    f32 temp_f28_275;
    f32 temp_f28_326;
    f32 temp_f2_117;
    f32 temp_f4_112;
    f32 var_f13_141;
    f32 var_f27_200;
    f32 var_f27_251;
    f32 var_f27_302;
    f32 var_f28_147;
    f32 var_f28_208;
    f32 var_f28_259;
    f32 var_f28_310;
    f32 var_f29_135;
    f32 var_f29_294;
    f32 var_f31_192;
    f32 var_f31_243;
    f32 var_f5_361;
    f32 var_f6_345;
    f32 var_f7_353;
    f64 temp_f0_94;

    sp60 = M2C_FIELD(arg1, f64 *, 0x10) * 5.222099017e-315;
    sp130 = sp60;
    sp68 = arg1->unk18 * 0.5f;
    sp100 = sp60;
    sp108 = (f64) sp68;
    sp138 = (f64) sp68;
    sp50 = M2C_FIELD(arg1, f64 *, 0) + sp130;
    sp140 = sp50;
    sp58 = arg1->unk8 + (f32) sp138;
    sp148 = (f64) sp58;
    spF0 = sp50;
    sp90 = arg0->unk30 + (((f32) sp148 * arg0->unk20) + (((f32) sp140 * arg0->unk0) + ((*(f32 *) ((u8 *) &sp140 + 0x4)) * arg0->unk10)));
    sp94 = arg0->unk34 + (((f32) sp148 * arg0->unk24) + (((f32) sp140 * arg0->unk4) + ((*(f32 *) ((u8 *) &sp140 + 0x4)) * arg0->unk14)));
    sp98 = arg0->unk38 + (((f32) sp148 * arg0->unk28) + (((f32) sp140 * arg0->unk8) + ((*(f32 *) ((u8 *) &sp140 + 0x4)) * arg0->unk18)));
    spE0 = (f64) sp90;
    spF8 = (f64) sp58;
    spE8 = (f64) sp98;
    temp_f0_94 = (f64) sp90 - this->unk50;
    sp80 = temp_f0_94;
    sp120 = temp_f0_94;
    sp88 = (f32) spE8 - this->unk58;
    sp128 = (f64) sp88;
    sp150.Scale3x3(arg0, *((MKVector3 *) &sp130));
    temp_f0_107 = this->unk4;
    temp_f1_111 = this->unk0;
    temp_f4_112 = sp150.unk0;
    temp_f2_117 = this->unk8;
    sp70 = (temp_f2_117 * sp150.unk20) + ((temp_f1_111 * temp_f4_112) + (temp_f0_107 * sp150.unk10));
    sp74 = (temp_f2_117 * sp150.unk24) + ((temp_f1_111 * sp150.unk4) + (temp_f0_107 * sp150.unk14));
    sp78 = (temp_f2_117 * sp150.unk28) + ((temp_f1_111 * sp150.unk8) + (temp_f0_107 * sp150.unk18));
    sp110 = (f64) sp70;
    var_f29_135 = (*(f32 *) ((u8 *) &sp110 + 0x4));
    sp118 = (f64) sp78;
    if (var_f29_135 < 0.0f) {
        var_f29_135 = -var_f29_135;
    }
    var_f13_141 = (f32) sp110;
    if (var_f13_141 < 0.0f) {
        var_f13_141 = -var_f13_141;
    }
    var_f28_147 = (f32) sp118;
    if (var_f28_147 < 0.0f) {
        var_f28_147 = -var_f28_147;
    }
    temp_f27_158 = var_f28_147 + (var_f13_141 + var_f29_135);
    temp_f1_162 = ((f32) sp128 * temp_f2_117) + (((f32) sp120 * temp_f1_111) + ((*(f32 *) ((u8 *) &sp120 + 0x4)) * temp_f0_107));
    if ((temp_f1_162 < (this->unk60 - temp_f27_158)) || (temp_f1_162 > (this->unk64 + temp_f27_158))) {
        return 0;
    }
    temp_f28_173 = this->unk14;
    temp_f0_174 = this->unk10;
    temp_f1_176 = this->unk18;
    sp40 = (temp_f1_176 * sp150.unk20) + ((temp_f0_174 * temp_f4_112) + (temp_f28_173 * sp150.unk10));
    sp44 = (temp_f1_176 * sp150.unk24) + ((temp_f0_174 * sp150.unk4) + (temp_f28_173 * sp150.unk14));
    sp48 = (temp_f1_176 * sp150.unk28) + ((temp_f0_174 * sp150.unk8) + (temp_f28_173 * sp150.unk18));
    sp110 = (f64) sp40;
    var_f31_192 = (*(f32 *) ((u8 *) &sp110 + 0x4));
    spD0 = (f64) sp40;
    spD8 = (f64) sp48;
    sp118 = (f64) sp48;
    if (var_f31_192 < 0.0f) {
        var_f31_192 = -var_f31_192;
    }
    var_f27_200 = (f32) sp110;
    if (var_f27_200 < 0.0f) {
        var_f27_200 = -var_f27_200;
    }
    var_f28_208 = (f32) sp118;
    if (var_f28_208 < 0.0f) {
        var_f28_208 = -var_f28_208;
    }
    if ((((f32) sp128 * temp_f1_176) + (((f32) sp120 * temp_f0_174) + ((*(f32 *) ((u8 *) &sp120 + 0x4)) * temp_f28_173))) < -(var_f28_208 + (var_f27_200 + var_f31_192))) {
        return 0;
    }
    temp_f28_224 = this->unk24;
    temp_f0_225 = this->unk20;
    temp_f1_227 = this->unk28;
    sp30 = (temp_f1_227 * sp150.unk20) + ((temp_f0_225 * temp_f4_112) + (temp_f28_224 * sp150.unk10));
    sp34 = (temp_f1_227 * sp150.unk24) + ((temp_f0_225 * sp150.unk4) + (temp_f28_224 * sp150.unk14));
    sp38 = (temp_f1_227 * sp150.unk28) + ((temp_f0_225 * sp150.unk8) + (temp_f28_224 * sp150.unk18));
    sp110 = (f64) sp30;
    var_f31_243 = (*(f32 *) ((u8 *) &sp110 + 0x4));
    spC0 = (f64) sp30;
    spC8 = (f64) sp38;
    sp118 = (f64) sp38;
    if (var_f31_243 < 0.0f) {
        var_f31_243 = -var_f31_243;
    }
    var_f27_251 = (f32) sp110;
    if (var_f27_251 < 0.0f) {
        var_f27_251 = -var_f27_251;
    }
    var_f28_259 = (f32) sp118;
    if (var_f28_259 < 0.0f) {
        var_f28_259 = -var_f28_259;
    }
    if ((((f32) sp128 * temp_f1_227) + (((f32) sp120 * temp_f0_225) + ((*(f32 *) ((u8 *) &sp120 + 0x4)) * temp_f28_224))) < -(var_f28_259 + (var_f27_251 + var_f31_243))) {
        return 0;
    }
    temp_f28_275 = this->unk34;
    temp_f0_276 = this->unk30;
    temp_f1_278 = this->unk38;
    sp20 = (temp_f1_278 * sp150.unk20) + ((temp_f0_276 * temp_f4_112) + (temp_f28_275 * sp150.unk10));
    sp24 = (temp_f1_278 * sp150.unk24) + ((temp_f0_276 * sp150.unk4) + (temp_f28_275 * sp150.unk14));
    sp28 = (temp_f1_278 * sp150.unk28) + ((temp_f0_276 * sp150.unk8) + (temp_f28_275 * sp150.unk18));
    sp110 = (f64) sp20;
    var_f29_294 = (*(f32 *) ((u8 *) &sp110 + 0x4));
    spB0 = (f64) sp20;
    spB8 = (f64) sp28;
    sp118 = (f64) sp28;
    if (var_f29_294 < 0.0f) {
        var_f29_294 = -var_f29_294;
    }
    var_f27_302 = (f32) sp110;
    if (var_f27_302 < 0.0f) {
        var_f27_302 = -var_f27_302;
    }
    var_f28_310 = (f32) sp118;
    if (var_f28_310 < 0.0f) {
        var_f28_310 = -var_f28_310;
    }
    if ((((f32) sp128 * temp_f1_278) + (((f32) sp120 * temp_f0_276) + ((*(f32 *) ((u8 *) &sp120 + 0x4)) * temp_f28_275))) < -(var_f28_310 + (var_f27_302 + var_f29_294))) {
        return 0;
    }
    temp_f28_326 = this->unk44;
    temp_f0_327 = this->unk40;
    temp_f1_329 = this->unk48;
    sp10 = (temp_f1_329 * sp150.unk20) + ((temp_f0_327 * temp_f4_112) + (temp_f28_326 * sp150.unk10));
    sp14 = (temp_f1_329 * sp150.unk24) + ((temp_f0_327 * sp150.unk4) + (temp_f28_326 * sp150.unk14));
    sp18 = (temp_f1_329 * sp150.unk28) + ((temp_f0_327 * sp150.unk8) + (temp_f28_326 * sp150.unk18));
    sp110 = (f64) sp10;
    var_f6_345 = (*(f32 *) ((u8 *) &sp110 + 0x4));
    spA0 = (f64) sp10;
    spA8 = (f64) sp18;
    sp118 = (f64) sp18;
    if (var_f6_345 < 0.0f) {
        var_f6_345 = -var_f6_345;
    }
    var_f7_353 = (f32) sp110;
    if (var_f7_353 < 0.0f) {
        var_f7_353 = -var_f7_353;
    }
    var_f5_361 = (f32) sp118;
    if (var_f5_361 < 0.0f) {
        var_f5_361 = -var_f5_361;
    }
    if ((((f32) sp128 * temp_f1_329) + (((f32) sp120 * temp_f0_327) + ((*(f32 *) ((u8 *) &sp120 + 0x4)) * temp_f28_326))) < -(var_f5_361 + (var_f7_353 + var_f6_345))) {
        return 0;
    }
    return 1;
}
