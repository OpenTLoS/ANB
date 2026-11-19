void MKCollisionCapsuleItem::Init(MKVector3 *arg0, MKVector3 *arg1, float arg2, const MKVector4 &arg3, const MKVector4 &arg4, MKCollisionMode arg5, MKCollisionInfo *arg6, int arg7, unsigned int arg8, MKCollisionManager *arg9) {
    MKVector3 sp58;
    MKVector3 sp18;
    MKVector3 sp38;
    MKVector3 sp8;
    f32 sp20;
    f32 sp10;
    f32 r;

    MKCollisionItem::Init(arg6, arg7, arg8, arg9);
    M2C_FIELD(this, f64 *, 0x80) = M2C_FIELD(&arg3, f64 *, 0);
    M2C_FIELD(this, f64 *, 0x88) = M2C_FIELD(&arg3, f64 *, 8);
    M2C_FIELD(this, f64 *, 0x90) = M2C_FIELD(&arg4, f64 *, 0);
    M2C_FIELD(this, f64 *, 0x98) = M2C_FIELD(&arg4, f64 *, 8);
    M2C_FIELD(this, f64 *, 0x60) = M2C_FIELD(arg0, f64 *, 0);
    M2C_FIELD(this, f64 *, 0x68) = M2C_FIELD(arg0, f64 *, 8);
    M2C_FIELD(this, f64 *, 0x70) = M2C_FIELD(arg1, f64 *, 0);
    M2C_FIELD(this, f64 *, 0x78) = M2C_FIELD(arg1, f64 *, 8);
    this->unk8 = arg6;
    this->unkA0 = arg2;
    if ((s32) arg5 & 2) {
        this->unkA8 = arg0;
        this->unkAC = arg1;
    } else {
        this->unkAC = NULL;
        this->unkA8 = NULL;
    }

    r = this->unkA0;
    sp58 = Min(this->unk60, this->unk70);
    sp18.unk0 = sp58.unk0 - r;
    sp18.unk4 = sp58.unk4 - r;
    M2C_FIELD(this, f64 *, 0x10) = *(f64 *) &sp18;
    sp20 = sp58.unk8 - r;
    M2C_FIELD(this, f64 *, 0x18) = *(f64 *) &sp20;

    sp38 = Max(this->unk60, this->unk70);
    sp8.unk0 = sp38.unk0 + r;
    sp8.unk4 = sp38.unk4 + r;
    M2C_FIELD(this, f64 *, 0x20) = *(f64 *) &sp8;
    sp10 = sp38.unk8 + r;
    M2C_FIELD(this, f64 *, 0x28) = *(f64 *) &sp10;
}
