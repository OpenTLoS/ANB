extern "C" f64 acos(f64);
void SB2::Seek() {
    MKVector3 sp8;
    f32 var_f1_6954;
    void *temp_r3_6948;
    void *temp_r3_6976;

    sp8 = this->unk18.GetDir();
    temp_r3_6948 = (s8 *) this + ((this->unk3F8 * 0x98) + 0x100);
    var_f1_6954 = (M2C_FIELD(temp_r3_6948, f32 *, 8) * sp8.unk8) + ((M2C_FIELD(temp_r3_6948, f32 *, 0) * sp8.unk0) + (M2C_FIELD(temp_r3_6948, f32 *, 4) * sp8.unk4));
    if (var_f1_6954 < 1.0f) {

    } else {
        var_f1_6954 = 1.0f;
    }
    if (var_f1_6954 > -1.0f) {

    } else {
        var_f1_6954 = -1.0f;
    }
    temp_r3_6976 = (s8 *) this + (this->unk3F8 * 0x98);
    M2C_FIELD(temp_r3_6976, f32 *, 0x110) = (f32) ((*fSBInverseWeight * ((f32) acos(var_f1_6954) / 3.1415927f)) + M2C_FIELD(temp_r3_6976, f32 *, 0x110));
}
