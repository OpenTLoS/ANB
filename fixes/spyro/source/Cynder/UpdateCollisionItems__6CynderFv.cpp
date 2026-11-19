void Cynder::UpdateCollisionItems() {
    MKVector3 sp48;
    MKVector3 sp28;
    MKVector3 sum;
    MKVector3 diff;
    void **vt44;
    f32 (*vfn100)(void *, f32, f32);
    f32 r;

    sp48 = ((MKVector3 *) &this->unkC0)->operator*(300.0f);
    sum = this->unk588 + sp48;
    M2C_FIELD(this, MKVector3 *, 0x60) = sum;
    vt44 = M2C_FIELD(this, void ***, 0x44);
    vfn100 = M2C_FIELD(vt44, f32 (**)(void *, f32, f32), 0x100);
    r = vfn100(this, sum.unk0, this->unk588.unk8);
    M2C_FIELD(this, f32 *, 0x64) = M2C_FIELD(this, f32 *, 0x64) + r;

    sp28 = ((MKVector3 *) &this->unkC0)->operator*(300.0f);
    diff = this->unk588 - sp28;
    M2C_FIELD(this, MKVector3 *, 0x70) = diff;
    vt44 = M2C_FIELD(this, void ***, 0x44);
    vfn100 = M2C_FIELD(vt44, f32 (**)(void *, f32, f32), 0x100);
    r = vfn100(this, diff.unk0, this->unk588.unk8);
    M2C_FIELD(this, f32 *, 0x74) = M2C_FIELD(this, f32 *, 0x74) + r;
}
