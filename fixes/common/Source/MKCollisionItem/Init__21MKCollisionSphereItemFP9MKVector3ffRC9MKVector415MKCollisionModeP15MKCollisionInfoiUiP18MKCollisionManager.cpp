void MKCollisionSphereItem::Init(MKVector3 *arg0, float arg1, float arg2, const MKVector4 &arg3, MKCollisionMode arg4, MKCollisionInfo *arg5, int arg6, unsigned int arg7, MKCollisionManager *arg8) {
    MKVector3 sp28;
    MKVector3 sp18;
    MKVector3 sp8;
    f32 sp30;
    f32 sp20;
    f32 sp10;
    f32 r;
    MKVector3 *u;

    MKCollisionItem::Init(arg5, arg6, arg7, arg8);
    this->unk70 = M2C_FIELD(&arg3, f64 *, 0);
    this->unk78 = M2C_FIELD(&arg3, f64 *, 8);
    this->unk88 = arg2;
    MKVector3 sp68 = MKVector(0.0f, this->unk88, 0.0f);
    sp28.unk0 = arg0->unk0 + sp68.unk0;
    sp28.unk4 = arg0->unk4 + sp68.unk4;
    sp30 = arg0->unk8 + sp68.unk8;
    this->unk60 = *(f64 *) &sp28;
    this->unk68 = *(f64 *) &sp30;
    this->unk8 = arg5;
    this->unk84 = arg1;
    if ((s32) arg4 & 2) {
        this->unk80 = arg0;
    } else {
        this->unk80 = NULL;
    }

    r = this->unk84;
    u = (MKVector3 *) &this->unk60;
    sp18.unk0 = u->unk0 - r;
    sp18.unk4 = u->unk4 - r;
    M2C_FIELD(this, f64 *, 0x10) = *(f64 *) &sp18;

    sp20 = M2C_FIELD(this, f32 *, 0x68) - r;
    M2C_FIELD(this, f64 *, 0x18) = *(f64 *) &sp20;

    sp8.unk0 = u->unk0 + r;
    sp8.unk4 = u->unk4 + r;
    M2C_FIELD(this, f64 *, 0x20) = *(f64 *) &sp8;

    sp10 = M2C_FIELD(this, f32 *, 0x68) + r;
    M2C_FIELD(this, f64 *, 0x28) = *(f64 *) &sp10;
}
