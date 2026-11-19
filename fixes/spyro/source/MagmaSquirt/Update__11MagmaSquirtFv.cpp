void *MagmaSquirt::Update() {
    MKVector3 sp128;
    MKVector3 sp138;
    MKVector3 sp118;
    MKVector3 spC8;
    MKVector3 spA8;
    MKVector3 spD8;
    MKVector3 sp18;
    MKVector3 sp38;
    MKVector3 sp108;
    ManagedLight *light;
    MKVector3 *src;
    f32 sp14;
    f32 sum;
    f32 len;
    f32 inv;
    f32 rnd;
    f64 y;
    s32 bits;
    s32 expo;
    s32 cls;

    Projectile::Update();
    if (this->unk15C != 0) {
        if (this->unk154 != NULL) {
            if (this->unk158 != NULL) {
                sp128 = Tools_CalculateVelocity(*this->unk154, *this->unk158, 2000.0f, -1500.0f);
                sp138 = sp128;
                sp118.unk0 = 0.5f;
                sp118.unk4 = 0.5f;
                sp118.unk8 = 1.5f;
                this->unk150->Emit(lit_664, *this->unk154, sp138, sp118, 3.0f, this->unk158->unk4, true, &this->unk170, this->unk164, this->unk168);

                spC8.unk0 = -0.125f;
                spC8.unk4 = -0.125f;
                spC8.unk8 = -0.125f;
                spA8.unk0 = 0.125f;
                spA8.unk4 = 0.125f;
                spA8.unk8 = 0.125f;
                spD8 = KDRand_Vector(spC8, spA8);

                sum = (sp138.unk8 * sp138.unk8) + ((sp138.unk0 * sp138.unk0) + (sp138.unk4 * sp138.unk4));
                if (sum > 1e-12f) {
                    if (sum > 0.0f) {
                        y = __frsqrte(sum);
                        y = 0.5 * y * -(((f64) sum * (y * y)) - 3.0);
                        y = 0.5 * y * -(((f64) sum * (y * y)) - 3.0);
                        y = 0.5 * y * -(((f64) sum * (y * y)) - 3.0);
                        len = (f32) ((f64) sum * y);
                    } else if (sum < 0.0f) {
                        len = __float_nan;
                    } else {
                        len = sum;
                        bits = *(s32 *) &sum;
                        expo = bits & 0x7F800000;
                        if (expo == 0x7F800000) {
                            cls = (bits & 0x7FFFFF) ? 1 : 2;
                        } else if (expo == 0) {
                            cls = (bits & 0x7FFFFF) ? 5 : 3;
                        } else {
                            cls = 4;
                        }
                        if (cls == 1) {
                            len = __float_nan;
                        }
                    }
                    inv = 1.0f / len;
                } else {
                    inv = 0.0f;
                }

                sp18.unk0 = sp138.unk0 * inv;
                sp18.unk4 = sp138.unk4 * inv;
                sp18.unk8 = sp138.unk8 * inv;
                sp38.unk0 = sp18.unk0 + spD8.unk0;
                sp38.unk4 = sp18.unk4 + spD8.unk4;
                sp38.unk8 = sp18.unk8 + spD8.unk8;
                sp108.unk0 = sp38.unk0 * 700.0f;
                sp108.unk4 = sp38.unk4 * 700.0f;
                sp108.unk8 = sp38.unk8 * 700.0f;

                sp14 = MKRand_Float((int *) &gViewSeed, 5.0f, 7.0f);
                ((CrashFirePS *) (M2C_FIELD(&gb, CrashFirePS **, 0x68)))->Emit(*this->unk154, sp108, sp14);

                light = this->unk160;
                if (light != NULL) {
                    src = this->unk154;
                    light->unk10 = M2C_FIELD(src, f64 *, 0);
                    light->unk18 = M2C_FIELD(src, f64 *, 8);
                    if (light->unk3C != NULL) {
                        M2C_FIELD(light->unk3C, f64 *, 0x10) = M2C_FIELD(src, f64 *, 0);
                        M2C_FIELD(light->unk3C, f64 *, 0x18) = M2C_FIELD(src, f64 *, 8);
                    }

                    rnd = MKRand_Float((int *) &gViewSeed, 500.0f, 600.0f);
                    light->unk38 = rnd;
                    if (light->unk3C != NULL) {
                        M2C_FIELD(light->unk3C, f32 *, 0x20) = rnd;
                        M2C_FIELD(light->unk3C, f32 *, 0x24) = rnd * rnd;
                        M2C_FIELD(light->unk3C, f32 *, 0x28) = 1.0f / rnd;
                        M2C_FIELD(light->unk3C, f32 *, 0x2C) = 1.0f / M2C_FIELD(light->unk3C, f32 *, 0x24);
                    }
                }
            }
        }
    }
}
