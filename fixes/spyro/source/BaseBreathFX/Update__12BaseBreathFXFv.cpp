void BaseBreathFX::Update() {
    s32 count = 0;
    s32 off = 0;

    this->unk94 += gUpdateTimeDelta;
    do {
        u8 *elem = (u8 *) this->unk90 + off;
        if (M2C_FIELD(elem, u8 *, 0x6C) != 0) {
            MKCollisionResult res;
            MKVector3 diff;
            MKVector3 normal;
            s32 skipTail = 0;
            u32 hitVal = 0;
            u8 hit;

            M2C_FIELD(elem, f64 *, 0x10) = M2C_FIELD(elem, f64 *, 0);
            M2C_FIELD(elem, f64 *, 0x18) = M2C_FIELD(elem, f64 *, 8);
            M2C_FIELD(elem, f32 *, 0) = M2C_FIELD(elem, f32 *, 0) + M2C_FIELD(elem, f32 *, 0x20) * gUpdateTimeDelta;
            M2C_FIELD(elem, f32 *, 4) = M2C_FIELD(elem, f32 *, 4) + M2C_FIELD(elem, f32 *, 0x24) * gUpdateTimeDelta;
            M2C_FIELD(elem, f32 *, 8) = M2C_FIELD(elem, f32 *, 8) + M2C_FIELD(elem, f32 *, 0x28) * gUpdateTimeDelta;

            res.Init();
            hit = MKCollision_SweepSphereCollide(*(MKVector3 *) (elem + 0x10), *(MKVector3 *) elem, M2C_FIELD(elem, f32 *, 0x34), &res, (MKCollisionMode) 7, M2C_FIELD(elem, s32 *, 0x68));
            if (hit != 0) {
                if (res.unk50 != 0 && res.unk48 != NULL) {
                    hitVal = M2C_FIELD(res.unk48, u32 *, 8);
                }
                if (M2C_FIELD(elem, u32 *, 0x38) != 0) {
                    skipTail = 1;
                    if (hitVal != 0) {
                        M2C_FIELD(elem, u32 *, 0x3C) = hitVal;
                        M2C_FIELD(elem, void **, 0x40) = res.unk48;
                        M2C_FIELD(elem, f64 *, 0x48) = *(f64 *) &res.unk0;
                        M2C_FIELD(elem, f64 *, 0x50) = *(f64 *) &res.unk8;

                        diff.unk0 = M2C_FIELD(elem, f32 *, 0x10) - res.unk0;
                        diff.unk4 = M2C_FIELD(elem, f32 *, 0x14) - res.unk4;
                        diff.unk8 = M2C_FIELD(elem, f32 *, 0x18) - res.unk8;
                        normal = Normalise(diff);

                        M2C_FIELD(elem, f64 *, 0x58) = *(f64 *) &normal.unk0;
                        M2C_FIELD(elem, f64 *, 0x60) = *(f64 *) &normal.unk8;
                        {
                            void (*cb)(void *, f64) = M2C_FIELD(elem, void (**)(void *, f64), 0x38);
                            cb(elem, *(f64 *) &normal.unk0);
                        }
                        M2C_FIELD(elem, u8 *, 0x6C) = 0;
                    } else {
                        M2C_FIELD(elem, u32 *, 0x3C) = 0;
                        M2C_FIELD(elem, void **, 0x40) = res.unk48;
                        M2C_FIELD(elem, f64 *, 0x58) = *(f64 *) &res.unk10;
                        M2C_FIELD(elem, f64 *, 0x60) = *(f64 *) &res.unk18;
                        M2C_FIELD(elem, f64 *, 0x48) = *(f64 *) &res.unk0;
                        M2C_FIELD(elem, f64 *, 0x50) = *(f64 *) &res.unk8;
                    }
                }
            }
            if (skipTail == 0) {
                M2C_FIELD(elem, f32 *, 0x30) = M2C_FIELD(elem, f32 *, 0x30) + gUpdateTimeDelta;
                if (M2C_FIELD(elem, f32 *, 0x30) >= 0.45f) {
                    M2C_FIELD(elem, u8 *, 0x6C) = 0;
                }
            }
        }
        count += 1;
        off += 0x70;
    } while (count < 0x1E);
}
