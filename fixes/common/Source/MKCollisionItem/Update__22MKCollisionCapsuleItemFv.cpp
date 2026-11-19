void MKCollisionCapsuleItem::Update() {
    MKVector3 sp8;
    MKVector3 sp18;
    MKVector3 sp28;
    MKVector3 sp78;
    f64 *src;
    f64 *dst;
    f32 r;

    src = (f64 *) this->unkA8;
    dst = (f64 *) ((s8 *) this + 0x60);
    dst[0] = src[0];
    dst[1] = src[1];
    src = (f64 *) this->unkAC;
    dst = (f64 *) ((s8 *) this + 0x70);
    dst[0] = src[0];
    dst[1] = src[1];

    r = this->unkA0;
    sp28.unk0 = r;
    sp28.unk4 = r;
    sp28.unk8 = r;
    src = (f64 *) &sp28;
    dst = (f64 *) &sp78;
    dst[0] = src[0];
    dst[1] = src[1];

    MKVector3 sp58 = Min(this->unk60, this->unk70);
    sp18.unk0 = sp58.unk0 - sp78.unk0;
    sp18.unk4 = sp58.unk4 - sp78.unk4;
    sp18.unk8 = sp58.unk8 - sp78.unk8;
    src = (f64 *) &sp18;
    dst = (f64 *) ((s8 *) this + 0x10);
    dst[0] = src[0];
    dst = (f64 *) ((s8 *) this + 0x18);
    dst[0] = src[1];

    MKVector3 sp38 = Max(this->unk60, this->unk70);
    sp8.unk0 = sp38.unk0 + sp78.unk0;
    sp8.unk4 = sp38.unk4 + sp78.unk4;
    sp8.unk8 = sp38.unk8 + sp78.unk8;
    src = (f64 *) &sp8;
    dst = (f64 *) ((s8 *) this + 0x20);
    dst[0] = src[0];
    dst = (f64 *) ((s8 *) this + 0x28);
    dst[0] = src[1];
}
