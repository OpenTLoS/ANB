void FlowerCritter::LoadDone() {
    MKVector3 pos;
    MKVector3 up;
    MKVector3 off;
    MKVector3 start;
    MKVector3 end;
    MKVector3 range_min;
    MKVector3 range_max;
    MKVector3 dir;
    MKCollisionResult res;
    FlowerCritterDescriptor *desc;
    Matrix *elem;
    s32 i;
    s32 offset;
    s32 idx;
    s32 bytes;
    void *alloc;

    Critters::LoadDone();
    bytes = this->unk90 * 0x70;
    if (MKHeap::Current() != NULL) {
        alloc = ((MKHeap *) (MKHeap::Current()))->Alloc(bytes, NULL, 0);
    } else {
        alloc = malloc(bytes);
    }
    this->unk170 = alloc;
    i = 0;
    offset = 0;
    while (i < this->unk90) {
        elem = (Matrix *) (((u8 *) this->unk170) + offset);
        if (this->unk174 != 0) {
            M2C_FIELD(elem, s32 *, 0x60) = MKRand_Int((int *) &gViewSeed, 0, 2);
            M2C_FIELD(elem, f32 *, 0x64) = 5.0f * MKRand_Float((int *) &gViewSeed, 0.5f, 1.0f);
        } else {
            M2C_FIELD(elem, s32 *, 0x60) = MKRand_Int((int *) &gViewSeed, 3, 5);
            M2C_FIELD(elem, f32 *, 0x64) = 4.0f;
        }
        idx = M2C_FIELD(elem, s32 *, 0x60);
        desc = checked_cast<FlowerCritterDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
        M2C_FIELD(elem, void **, 0x50) = *(void **) (((u8 *) desc) + (idx * 4) + 0x70);
        M2C_FIELD(elem, f32 *, 0x58) = 30.0f / (30.0f * ((f32) *(s16 *) (((u8 *) M2C_FIELD(elem, void **, 0x50)) + 4) / 30.0f));
        M2C_FIELD(elem, f32 *, 0x54) = 0.0f;
        M2C_FIELD(elem, f32 *, 0x68) = 0.0f;

        pos = this->unkE0.GetRandPos();
        up.unk0 = 0.0f;
        up.unk4 = 1.0f;
        up.unk8 = 0.0f;

        if (this->unk174 != 0) {
            off.unk0 = 0.0f;
            off.unk4 = -500.0f;
            off.unk8 = 0.0f;
            res.Init();
            start.unk0 = pos.unk0 + 0.0f;
            start.unk4 = pos.unk4 + 200.0f;
            start.unk8 = pos.unk8 + 0.0f;
            end = pos + off;
            if (MKCollision_RayCollide(start, end, &res, (MKCollisionMode) 4, 0x0C000000) != 0) {
                pos.unk0 = res.unk0;
                pos.unk4 = res.unk4;
                pos.unk8 = res.unk8;
                up.unk0 = res.unk10;
                up.unk4 = res.unk14;
                up.unk8 = res.unk18;
            }
            range_min.unk0 = 1.0f;
            range_min.unk4 = 0.0f;
            range_min.unk8 = 1.0f;
            range_max.unk0 = -1.0f;
            range_max.unk4 = 0.0f;
            range_max.unk8 = -1.0f;
            dir = KDRand_Vector(range_max, range_min);
            M2C_FIELD(elem, MKVector3 *, 0x40) = Normalise(dir);
        } else {
            dir = this->unkE0.GetRandPos() - pos;
            M2C_FIELD(elem, MKVector3 *, 0x40) = Normalise(dir);
        }
        KDMath_BuildMatrixFromUp(elem, up, *(MKVector3 *) (((u8 *) elem) + 0x40));
        i += 1;
        offset += 0x70;
        elem->unk30 = pos.unk0;
        elem->unk34 = pos.unk4;
        elem->unk38 = pos.unk8;
        elem->unk3C = 1.0f;
    }
}
