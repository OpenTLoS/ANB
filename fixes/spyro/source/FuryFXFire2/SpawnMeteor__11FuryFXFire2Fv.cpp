void FuryFXFire2::SpawnMeteor() {
    FuryFXFire2::Meteor *m;
    FuryFXFire2::Meteor **list;
    MKVector3 up;
    MKVector3 lo;
    MKVector3 hi;
    MKVector3 rnd;
    MKVector3 offs;
    MKVector3 pos;
    MKVector3 end;
    MKCollisionResult res;

    this->unk14C = this->unk14C - gUpdateTimeDelta;
    if (!(this->unk14C > 0.0f)) {
        this->unk14C = 0.05f;
        list = this->unk150;
        if (list[-1] != NULL) {
            list = list - 1;
            res.Init();
            this->unk150 = list;
            m = *list;
            if (m != NULL) {
                M2C_STRUCT_COPY(m, &Matrix::identity, 0x40);
                M2C_FIELD(m, s32 *, 0x48) = 0;
                up = MKVector(0.0f, 2000.0f, 0.0f);
                hi = MKVector(1.0f, 0.0f, 1.0f);
                lo = MKVector(-1.0f, 0.0f, -1.0f);
                rnd = KDRand_Vector(lo, hi);
                offs = rnd * 1500.0f;
                pos.unk0 = this->unk90.unk30 + offs.unk0 + up.unk0;
                pos.unk4 = this->unk90.unk34 + offs.unk4 + up.unk4;
                pos.unk8 = this->unk90.unk38 + offs.unk8 + up.unk8;
                M2C_FIELD(m, f32 *, 0x30) = pos.unk0;
                M2C_FIELD(m, f32 *, 0x34) = pos.unk4;
                M2C_FIELD(m, f32 *, 0x38) = pos.unk8;
                M2C_FIELD(m, f32 *, 0x3C) = 1.0f;
                end.unk0 = pos.unk0;
                end.unk4 = pos.unk4 - 3000.0f;
                end.unk8 = pos.unk8;
                M2C_FIELD(m, f32 *, 0x40) = this->unk90.unk34;
                if ((u8) MKCollision_RayCollide(pos, end, &res, (MKCollisionMode) 4, 0x0C000000)) {
                    M2C_FIELD(m, f32 *, 0x40) = res.unk4;
                }
                M2C_FIELD(m, s32 *, 0x44) = 1;
                M2C_FIELD(m, s32 *, 0x48) = KDSound_Play3d(GS_SpyroFuryMissile1, (MKVector3 *) ((u8 *) m + 0x30), 0U, -1, 0.0f, false);
            }
        }
    }
}
