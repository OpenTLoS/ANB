void SoftSweepSphere::GetBoundingBox(MKCollisionAABB *arg0) {
    MKVector3 sp58;
    MKVector3 sp38;
    MKVector3 sp18;
    MKVector3 sp8;
    f32 temp_f31_523;

    temp_f31_523 = this->unk30;
    sp58 = Min(*((MKVector3 *) this), *((MKVector3 *) &this->unk10));
    sp18.unk0 = sp58.unk0 - temp_f31_523;
    sp18.unk4 = sp58.unk4 - temp_f31_523;
    sp18.unk8 = sp58.unk8 - temp_f31_523;
    M2C_FIELD(arg0, f64 *, 0) = M2C_FIELD(&sp18, f64 *, 0);
    M2C_FIELD(arg0, f64 *, 8) = M2C_FIELD(&sp18, f64 *, 8);
    sp38 = Max(*((MKVector3 *) this), *((MKVector3 *) &this->unk10));
    sp8.unk0 = sp38.unk0 + temp_f31_523;
    sp8.unk4 = sp38.unk4 + temp_f31_523;
    sp8.unk8 = sp38.unk8 + temp_f31_523;
    M2C_FIELD(arg0, f64 *, 0x10) = M2C_FIELD(&sp8, f64 *, 0);
    M2C_FIELD(arg0, f64 *, 0x18) = M2C_FIELD(&sp8, f64 *, 8);
}
