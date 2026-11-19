void FlyingBurningBits::Update() {
    MKVector3 **cur;
    MKVector3 **slot;
    MKVector3 *p;
    MKVector3 *tmp;
    MKVector3 lo;
    MKVector3 hi;
    MKVector3 v;
    MKVector3 pos;
    f32 sp8;
    s32 i;

    cur = this->unk0;
    while (cur != NULL && *cur != NULL) {
        p = *cur;
        M2C_FIELD(p, f32 *, 0x20) = M2C_FIELD(p, f32 *, 0x20) - gUpdateTimeDelta;
        if (M2C_FIELD(p, f32 *, 0x20) <= 0.0f) {
            i = 0;
            do {
                lo.unk0 = -1.0f;
                lo.unk4 = -1.0f;
                lo.unk8 = -1.0f;
                hi.unk0 = 1.0f;
                hi.unk4 = 1.0f;
                hi.unk8 = 1.0f;
                v = KDRand_Vector(lo, hi);
                pos.unk0 = (v.unk0 * 240.00002f) + M2C_FIELD(p, f32 *, 0x10);
                pos.unk4 = (v.unk4 * 240.00002f) + M2C_FIELD(p, f32 *, 0x14);
                pos.unk8 = (v.unk8 * 240.00002f) + M2C_FIELD(p, f32 *, 0x18);
                sp8 = MKRand_Float((int *) &gViewSeed, 6.0f, 7.0f);
                ((CrashFirePS *) (M2C_FIELD(&gb, CrashFirePS **, 0x68)))->Emit(*p, pos, sp8);
                i += 1;
            } while (i < 4);
            slot = this->unk0;
            this->unk0 = slot + 1;
            tmp = *slot;
            *slot = *cur;
            *cur = tmp;
        } else {
            p->unk0 = p->unk0 + (M2C_FIELD(p, f32 *, 0x10) * gUpdateTimeDelta);
            p->unk4 = p->unk4 + (M2C_FIELD(p, f32 *, 0x14) * gUpdateTimeDelta);
            p->unk8 = p->unk8 + (M2C_FIELD(p, f32 *, 0x18) * gUpdateTimeDelta);
        }
        cur += 1;
    }
}
