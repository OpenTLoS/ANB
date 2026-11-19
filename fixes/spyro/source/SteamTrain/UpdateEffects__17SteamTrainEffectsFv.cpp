void SteamTrainEffects::UpdateEffects() {
    f64 sp60;
    f64 sp58;
    f64 sp50;
    f64 sp48;
    MKVector3 sp38;
    MKVector3 sp28;
    MKVector3 sp8;
    f32 sp20;
    f32 sp1C;
    f32 sp18;
    f32 sp10;
    f32 temp_f1_3404;
    f32 temp_f1_3440;
    f32 temp_f1_3443;
    f32 temp_f1_3458;
    f32 temp_f1_3461;
    f32 temp_f1_3475;
    f32 temp_f1_3478;
    f32 temp_f31_3361;
    f32 var_f2_3432;
    f32 var_f2_3450;
    f32 var_f2_3467;
    f32 var_f3_3403;
    void *temp_r30_3344;
    void *temp_r3_3335;
    void *temp_r3_3339;

    temp_r3_3335 = this->unk1D8;
    temp_r3_3339 = M2C_FIELD(M2C_FIELD(temp_r3_3335, void **, 0x44), void *(**)(void *), 0x3C)(temp_r3_3335);
    if (temp_r3_3339 != NULL) {
        temp_r30_3344 = M2C_FIELD(temp_r3_3339, void **, 0x2C);
        sp18 = 0.0f;
        sp1C = 0.0f;
        sp20 = 0.0f;
        M2C_FIELD(temp_r3_3339, f64 *, 0) = (f64) sp18;
        M2C_FIELD(temp_r3_3339, f64 *, 8) = (f64) sp20;
        sp58 = (f64) sp18;
        sp60 = (f64) sp20;
        M2C_FIELD(temp_r3_3339, f32 *, 0x20) = 0.0f;
        M2C_FIELD(temp_r3_3339, f32 *, 0x24) = MKRand_Float((int *) &gViewSeed, -6.2831855f, 6.2831855f);
        temp_f31_3361 = this->unk224;
        sp28 = MKVector(0.0f, 0.0f, -MKRand_Float((int *) &gViewSeed, 0.75f, 1.0f));
        sp38 = sp28.operator*(1000.0f);
        sp8.unk0 = sp38.unk0 * temp_f31_3361;
        sp8.unk4 = sp38.unk4 * temp_f31_3361;
        sp10 = sp38.unk8 * temp_f31_3361;
        sp8.unk8 = sp10;
        M2C_FIELD(temp_r30_3344, f64 *, 0) = *(f64 *) &sp8;
        sp48 = *(f64 *) &sp8;
        sp50 = (f64) sp10;
        M2C_FIELD(temp_r30_3344, f64 *, 8) = (f64) sp10;
        M2C_FIELD(temp_r30_3344, f32 *, 0x18) = (f32) (this->unk224 * MKRand_Float((int *) &gViewSeed, 0.5f, 1.0f));
        M2C_FIELD(temp_r30_3344, f32 *, 0x10) = MKRand_Float((int *) &gViewSeed, -6.2831855f, 6.2831855f);
        M2C_FIELD(temp_r30_3344, f32 *, 0x14) = (f32) M2C_FIELD(this->unk1D8, f32 *, 0xF4);
    }
    var_f3_3403 = 0.0f;
    temp_f1_3404 = this->unk234;
    if (temp_f1_3404 > 0.0f) {
        var_f3_3403 = this->unk230 / temp_f1_3404;
    }
    this->unk10 = var_f3_3403 * this->unk14;
    this->unk22C = 0.25f + (1.0f - var_f3_3403);
    this->unk228 += gUpdateTimeDelta;
    if (this->unk228 >= this->unk22C) {
        this->unk228 = 0.0f;
        this->unk238 = 2.0f;
    }
    var_f2_3432 = 0.125f;
    if (1.0f > 0.125f) {

    } else {
        var_f2_3432 = 1.0f;
    }
    temp_f1_3440 = this->unk238;
    temp_f1_3443 = (var_f2_3432 * (1.0f - temp_f1_3440)) + temp_f1_3440;
    this->unk238 = (var_f2_3432 * (1.0f - temp_f1_3443)) + temp_f1_3443;
    if ((u8) this->unk90 == 0) {
        var_f2_3450 = 0.125f;
        if (1.0f > 0.125f) {

        } else {
            var_f2_3450 = 1.0f;
        }
        temp_f1_3458 = this->unk224;
        temp_f1_3461 = (var_f2_3450 * (1.0f - temp_f1_3458)) + temp_f1_3458;
        this->unk224 = (var_f2_3450 * (1.0f - temp_f1_3461)) + temp_f1_3461;
        return;
    }
    var_f2_3467 = 0.125f;
    if (1.0f > 0.125f) {

    } else {
        var_f2_3467 = 1.0f;
    }
    temp_f1_3475 = this->unk224;
    temp_f1_3478 = (var_f2_3467 * (7.0f - temp_f1_3475)) + temp_f1_3475;
    this->unk224 = (var_f2_3467 * (7.0f - temp_f1_3478)) + temp_f1_3478;
}
