void MKCloth::SetNode(int arg0, const MKVector3 &arg1, float arg2) {
    u8 *base;
    s32 off;

    off = arg0 * 0x38;
    base = M2C_FIELD(this, u8 **, 0);
    M2C_FIELD(base + off + 0x10, f64 *, 0) = M2C_FIELD(&arg1, f64 *, 0);
    M2C_FIELD(base + off + 0x10, f64 *, 8) = M2C_FIELD(&arg1, f64 *, 8);
    M2C_FIELD(base + off, f64 *, 0) = M2C_FIELD(base + off + 0x10, f64 *, 0);
    M2C_FIELD(base + off, f64 *, 8) = M2C_FIELD(base + off + 0x10, f64 *, 8);
    M2C_FIELD(base + off, f32 *, 0x30) = arg2;
}
