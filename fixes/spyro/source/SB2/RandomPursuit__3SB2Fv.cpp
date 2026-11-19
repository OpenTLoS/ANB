extern "C" f64 acos(f64);
void SB2::RandomPursuit() {
    MKVector3 sp8;
    f32 var_f1_6289;
    void *temp_r3_6283;
    void *temp_r3_6312;

    sp8 = this->unk18.GetDir();
    temp_r3_6283 = (s8 *) this + ((this->unk3F8 * 0x98) + 0x100);
    var_f1_6289 = (M2C_FIELD(temp_r3_6283, f32 *, 8) * sp8.unk8) + ((M2C_FIELD(temp_r3_6283, f32 *, 0) * sp8.unk0) + (M2C_FIELD(temp_r3_6283, f32 *, 4) * sp8.unk4));
    if (var_f1_6289 < 1.0f) {

    } else {
        var_f1_6289 = 1.0f;
    }
    if (var_f1_6289 > -1.0f) {

    } else {
        var_f1_6289 = -1.0f;
    }
    temp_r3_6312 = (s8 *) this + (this->unk3F8 * 0x98);
    M2C_FIELD(temp_r3_6312, f32 *, 0x110) = (f32) ((fSBInverseWeight[4] * ((f32) acos(var_f1_6289) / 3.1415927f)) + M2C_FIELD(temp_r3_6312, f32 *, 0x110));
}
