void LavaSmashProp::LoadDone() {
    Shatterable::LoadDone();
    f64 a = M2C_FIELD(&MKProp::loadInfo, f64 *, 0x40);
    f64 b = M2C_FIELD(&MKProp::loadInfo, f64 *, 0x48);
    M2C_FIELD(this, f64 *, 0x1F0) = b;
    M2C_FIELD(this, f64 *, 0x1E8) = a;
    this->unk1D8 = M2C_FIELD(this, f64 *, 0x1E8);
    M2C_FIELD(this, f64 *, 0x1E0) = M2C_FIELD(this, f64 *, 0x1F0);
    f64 c = M2C_FIELD(&MKProp::loadInfo, f64 *, 0x70);
    f64 d = M2C_FIELD(&MKProp::loadInfo, f64 *, 0x78);
    M2C_FIELD(this, f64 *, 0x110) = d;
    M2C_FIELD(this, f64 *, 0x108) = c;
    this->unk204 = 1.0f - M2C_FIELD(this, f32 *, 0x108);
}
