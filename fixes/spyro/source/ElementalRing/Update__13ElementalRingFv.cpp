void ElementalRing::Update() {
    KDSoundFlangedFader **iter;
    KDSoundFlangedFader **head;
    KDSoundFlangedFader *obj;
    KDSoundFlangedFader *swapTmp;
    MKVector3 vel;
    MKVector3 pos;
    MKVector3 *hit;
    MKVector3 *hit2;
    MKProp *prop;
    u8 msg[0x58];
    u8 *m;
    void *callRes;
    void *hitSub;
    void *hitSub2;
    f32 amp;
    f32 clamped;
    f32 limit;
    f32 f28;
    f32 f27;
    f32 f26;
    f32 f4;
    f32 f5;
    f32 f6;
    f32 halfX;
    f32 extentY;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 dx2;
    f32 dz2;
    f32 distSq;
    s32 state;
    u8 active;

    iter = this->unk4C;
    while (iter != NULL && (obj = *iter) != NULL) {
        state = M2C_FIELD(obj, s32 *, 0xB4);
        active = 0;
        if (state == 1 || state == 2 || state == 3) {
            active = 1;
        }
        obj->Update(M2C_FIELD(obj, s32 *, 0xB8), 1U, active, NULL, (MKVector3 *) ((u8 *) obj + 0x70), 0U, -1);
        M2C_FIELD(obj, f32 *, 0xA0) = M2C_FIELD(obj, f32 *, 0xA0) - gUpdateTimeDelta;

        switch (M2C_FIELD(obj, s32 *, 0xB4)) {
        case 0:
            break;
        case 1:
            vel.unk0 = 4.0f;
            vel.unk4 = 1.0f;
            vel.unk8 = 4.0f;
            M2C_FIELD(obj, f32 *, 0x80) = M2C_FIELD(obj, f32 *, 0x80) + vel.unk0 * gUpdateTimeDelta;
            M2C_FIELD(obj, f32 *, 0x84) = M2C_FIELD(obj, f32 *, 0x84) + vel.unk4 * gUpdateTimeDelta;
            M2C_FIELD(obj, f32 *, 0x88) = M2C_FIELD(obj, f32 *, 0x88) + vel.unk8 * gUpdateTimeDelta;
            if (M2C_FIELD(obj, f32 *, 0xA0) <= 0.0f) {
                M2C_FIELD(obj, s32 *, 0xB4) = 2;
                M2C_FIELD(obj, f32 *, 0xA0) = M2C_FIELD(obj, f32 *, 0xA8);
            }
            break;
        case 2:
            if (M2C_FIELD(obj, f32 *, 0xA0) <= 0.0f) {
                M2C_FIELD(obj, s32 *, 0xB4) = 3;
                M2C_FIELD(obj, f32 *, 0xA0) = M2C_FIELD(obj, f32 *, 0xAC);
            }
            break;
        case 3:
            clamped = M2C_FIELD(obj, f32 *, 0xA0);
            limit = M2C_FIELD(obj, f32 *, 0xAC);
            if (!(clamped < limit)) {
                clamped = limit;
            }
            if (!(clamped > 0.0f)) {
                clamped = 0.0f;
            }
            amp = M2C_FIELD(obj, f32 *, 0xB0) * (0.1f + (1.0f - (clamped / limit)));
            vel.unk0 = amp;
            vel.unk4 = 0.0f;
            vel.unk8 = amp;
            M2C_FIELD(obj, f32 *, 0x80) = M2C_FIELD(obj, f32 *, 0x80) + vel.unk0 * gUpdateTimeDelta;
            M2C_FIELD(obj, f32 *, 0x84) = M2C_FIELD(obj, f32 *, 0x84) + vel.unk4 * gUpdateTimeDelta;
            M2C_FIELD(obj, f32 *, 0x88) = M2C_FIELD(obj, f32 *, 0x88) + vel.unk8 * gUpdateTimeDelta;
            if (M2C_FIELD(obj, f32 *, 0xA0) <= 0.0f) {
                M2C_FIELD(obj, s32 *, 0xB4) = 4;
                KDSound_Play3d(M2C_FIELD(obj, s32 *, 0xBC), (MKVector3 *) ((u8 *) obj + 0x70), 0U, -1, 0.0f, 0U);
                M2C_FIELD(obj, f32 *, 0xA0) = 0.5f;
            }
            break;
        case 4:
            M2C_FIELD(obj, f32 *, 0x84) = M2C_FIELD(obj, f32 *, 0xA0) / 1.5f;
            if (M2C_FIELD(obj, f32 *, 0xA0) <= 0.0f) {
                M2C_FIELD(obj, s32 *, 0xB4) = 0;
                M2C_FIELD(obj, f32 *, 0xA0) = 0.0f;
                head = this->unk4C;
                this->unk4C = head + 1;
                swapTmp = *head;
                *head = *iter;
                *iter = swapTmp;
            }
            break;
        }

        state = M2C_FIELD(obj, s32 *, 0xB4);
        if (M2C_FIELD(obj, u8 *, 0xC8) != 0 && (state == 3 || state == 1 || state == 2)) {
            f4 = M2C_FIELD(obj, f32 *, 0x84);
            f5 = M2C_FIELD(obj, f32 *, 0x94);
            f6 = 100.0f * (M2C_FIELD(obj, f32 *, 0x90) * M2C_FIELD(obj, f32 *, 0x80));
            f28 = f5 * f4;
            f27 = f6 - 50.0f;
            f26 = f6 + 50.0f;
            halfX = (0.0f * f28) * 0.5f;
            extentY = 0.0f;

            callRes = M2C_FIELD(*gb, void *(**)(void **, f32, f32, f32, f32, f32, f32), 0xC)(gb, halfX, 50.0f, 100.0f, f4, f5, f6);
            hitSub = M2C_FIELD(callRes, void **, 8);
            hit = (MKVector3 *) ((u8 *) hitSub + 0x30);
            dx = M2C_FIELD(obj, f32 *, 0x70) - hit->unk0;
            dy = M2C_FIELD(obj, f32 *, 0x74) - hit->unk4;
            dz = M2C_FIELD(obj, f32 *, 0x78) - hit->unk8;
            dx2 = dx * dx;
            dz2 = dz * dz;
            distSq = dz2 + (dx2 + dy * dy);

            callRes = M2C_FIELD(*gb, void *(**)(void **, f32, f32), 0xC)(gb, dx2, dz2);
            hitSub2 = M2C_FIELD(callRes, void **, 8);
            hit2 = (MKVector3 *) ((u8 *) hitSub2 + 0x30);

            if ((distSq > (f27 * f27)) && (distSq < (f26 * f26))) {
                if ((hit2->unk4 > M2C_FIELD(obj, f32 *, 0x74)) && (hit2->unk4 < (M2C_FIELD(obj, f32 *, 0x74) + extentY))) {
                    prop = M2C_FIELD(obj, MKProp **, 0xC4);
                    m = msg;
                    M2C_FIELD(m, s32 *, 0x00) = 7;
                    M2C_FIELD(m, s32 *, 0x04) = 0;
                    M2C_FIELD(m, f64 *, 0x08) = 0.0;
                    M2C_FIELD(m, f64 *, 0x10) = 0.0;
                    M2C_FIELD(m, MKVector3 *, 0x18) = MKVector3::one;
                    M2C_FIELD(m, s32 *, 0x28) = 1;
                    M2C_FIELD(m, MKProp **, 0x2C) = prop;
                    if (prop != NULL) {
                        pos = prop->GetPos();
                        M2C_FIELD(m, MKVector3 *, 0x30) = pos;
                    } else {
                        M2C_FIELD(m, f32 *, 0x30) = 0.0f;
                        M2C_FIELD(m, f32 *, 0x34) = 0.0f;
                        M2C_FIELD(m, f64 *, 0x38) = 0.0;
                    }
                    M2C_FIELD(m, s8 *, 0x40) = 1;
                    M2C_FIELD(m, s8 *, 0x41) = 0;
                    M2C_FIELD(m, s8 *, 0x42) = 1;
                    M2C_FIELD(m, s32 *, 0x44) = GS_CCElementalRingSpyroBurn;
                    M2C_FIELD(m, f32 *, 0x48) = 10.0f;
                    M2C_FIELD(m, s32 *, 0x4C) = 2;
                    M2C_FIELD(m, s8 *, 0x50) = 0;
                    M2C_FIELD(m, s8 *, 0x51) = 0;
                    M2C_FIELD(*gb, M2C_UNK (**)(void **, s32 *), 0x1C)(gb, (s32 *) m);
                }
            }
        }
        iter += 1;
    }
}
