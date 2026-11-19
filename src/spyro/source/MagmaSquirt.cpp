#include "spyro/source/MagmaSquirt.h"
#include "common/Source/Animation.h"
#include "common/Source/MKAnimScript.h"
#include "common/Source/MKAttachment.h"
#include "common/Source/MKBaseParticleSystem.h"
#include "common/Source/MKBaseSceneManager.h"
#include "common/Source/MKCollision.h"
#include "common/Source/MKDistanceLevelChunk.h"
#include "common/Source/MKIni.h"
#include "common/Source/MKMaterial.h"
#include "common/Source/MKModel.h"
#include "common/Source/MKParticleSystem.h"
#include "common/Source/MKProp.h"
#include "common/Source/MKPtrList.h"
#include "common/Source/MKResource.h"
#include "common/Source/MKSoftBody.h"
#include "common/Source/MKVector3.h"
#include "common/Source/MKVector4.h"
#include "common/Source/Matrix.h"
#include "common/Source/Texture.h"
#include "spyro/source/CrashFirePS.h"
#include "spyro/source/EventMessage.h"
#include "spyro/source/FireAndIceFX.h"
#include "spyro/source/GameMessages.h"
#include "spyro/source/GameProp.h"
#include "spyro/source/KDMatrixProperty.h"
#include "spyro/source/KDMatrixRefProperty.h"
#include "spyro/source/KDPositionProperty.h"
#include "spyro/source/KDProp.h"
#include "spyro/source/KDPropEx.h"
#include "spyro/source/KDProperty.h"
#include "spyro/source/KDSound.h"
#include "spyro/source/KDSoundTools.h"
#include "spyro/source/LightManager.h"
#include "spyro/source/LiquidFX.h"
#include "spyro/source/ManagedLight.h"
#include "spyro/source/Projectile.h"
#include "unplaced_templates.h"
#include "common/Source/StdMath.h"
#include "spyro/source/KDRandom.h"
#include "spyro/source/Tools.h"
#include <m2c_macros.h>

extern MKSceneManager *gMK;
extern s32 gViewSeed;
extern M2C_UNK gb;
extern MKPropDescriptor *pMagmaSquirtDescriptor;

static s32 lit_650 = 0;
static u8 lit_651 = 1;
static s32 lit_664 = 1;

void MagmaSquirt::Deinit() {
    ManagedLight *temp_r4_51;

    temp_r4_51 = this->unk160;
    if (temp_r4_51 != NULL) {
        ((LightManager *) (M2C_FIELD(&gb, LightManager **, 0x80)))->FreeManagedLight(temp_r4_51);
    }
    Projectile::Deinit();
}

void MagmaSquirt::FireBurstEnd() {
    ManagedLight *temp_r4_80;

    this->unk15C = 0;
    this->unk154 = NULL;
    this->unk158 = NULL;
    temp_r4_80 = this->unk160;
    if (temp_r4_80 != NULL) {
        ((LightManager *) (M2C_FIELD(&gb, LightManager **, 0x80)))->EnableLight(temp_r4_80, 0U);
    }
    Disable();
}

void MagmaSquirt::FireBurst(MKVector3 *arg0, MKVector3 *arg1, int arg2, int arg3) {
    s32 sp8;
    MKVector3 *temp_r4_127;
    ManagedLight *temp_r3_128;
    ManagedLight *temp_r4_119;
    void *temp_r3_133;

    this->unk15C = 1;
    this->unk154 = arg0;
    this->unk158 = arg1;
    this->unk164 = arg2;
    this->unk168 = arg3;
    Enable();
    temp_r4_119 = this->unk160;
    if (temp_r4_119 != NULL) {
        ((LightManager *) (M2C_FIELD(&gb, LightManager **, 0x80)))->EnableLight(temp_r4_119, 1U);
        temp_r4_127 = this->unk154;
        temp_r3_128 = this->unk160;
        temp_r3_128->unk10 = M2C_FIELD(temp_r4_127, f64 *, 0);
        temp_r3_128->unk18 = M2C_FIELD(temp_r4_127, f64 *, 8);
        temp_r3_133 = temp_r3_128->unk3C;
        if (temp_r3_133 != NULL) {
            M2C_FIELD(temp_r3_133, f64 *, 0x10) = (f64) M2C_FIELD(temp_r4_127, f64 *, 0);
            M2C_FIELD(temp_r3_133, f64 *, 0x18) = (f64) M2C_FIELD(temp_r4_127, f64 *, 8);
        }
    }
    sp8 = -1;
    this->unk170.Init((MKProp *) this, 1, 0, 0, 0, 0, 0, M2C_ERROR(/* Unable to find stack arg 0x0 in block */));
}

void MagmaSquirt::Fire(const MKVector3 &arg0, const MKVector3 &arg1, MKProp *arg2, int arg3, int arg4) {
    Disable();
}

void MagmaSquirt::Collided(MKCollisionResult &arg0) {
    Disable();
}

void MagmaSquirt::Draw() {

}

void MagmaSquirt::Update() {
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

void MagmaSquirt::Resolve() {
    f64 sp60;
    f64 sp58;
    f64 sp50;
    f64 sp48;
    f64 sp40;
    f64 sp38;
    f32 sp30;
    f32 sp2C;
    f32 sp28;
    f32 sp20;
    f32 sp1C;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 spC;
    f32 sp8;
    ManagedLight *temp_r4_511;

    KDPropEx::Resolve();
    sp20 = 0.0f;
    sp30 = 0.0f;
    sp8 = 1.0f;
    spC = 0.7f;
    sp10 = 0.0f;
    sp14 = 1.0f;
    sp18 = 0.0f;
    sp1C = 0.0f;
    sp28 = 0.0f;
    sp2C = 0.0f;
    sp38 = (f64) sp8;
    sp40 = (f64) sp10;
    sp48 = (f64) sp18;
    sp50 = (f64) sp20;
    sp58 = (f64) sp28;
    sp60 = (f64) sp30;
    this->unk160 = (ManagedLight *) ((LightManager *) (M2C_FIELD(&gb, LightManager **, 0x80)))->AllocManagedLight(*((MKVector3 *) &sp58), *((MKVector3 *) &sp48), *((MKVector4 *) &sp38), 500.0f, lit_650, lit_651);
    temp_r4_511 = this->unk160;
    if (temp_r4_511 != NULL) {
        ((LightManager *) (M2C_FIELD(&gb, LightManager **, 0x80)))->EnableLight(temp_r4_511, 0U);
    }
}

void MagmaSquirt::LoadDone() {
    Projectile::LoadDone();
    this->unk150 = checked_cast<LiquidFX *, MKProp>(gMK->CreateProp("MoltenMetalFX"));
}

void MagmaSquirt::Init() {
    Projectile::Init();
    SetDefaults();
}

void MagmaSquirt::Reset() {
    Projectile::Reset();
    SetDefaults();
}

void MagmaSquirt::SetDefaults() {
    this->unk154 = NULL;
    this->unk158 = NULL;
    this->unk15C = 0;
}

void *MagmaSquirt::CreateInstance() {
    void *temp_r3_603;

    if ((MKPropDescriptor *) pMagmaSquirtDescriptor != NULL) {
        temp_r3_603 = pMagmaSquirtDescriptor->CreateInstance();
        if (temp_r3_603 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3_603, void **, 0x44), M2C_UNK (**)(), 0x20)();
            return temp_r3_603;
        }
    }
    return NULL;
}

void MagmaSquirtDescriptor::LoadDone() {
    GamePropDescriptor::LoadDone();
    pMagmaSquirtDescriptor = (MKPropDescriptor *) this;
}

void MagmaSquirtDescriptor::Deinit() {
    pMagmaSquirtDescriptor = NULL;
    KDPropExDescriptor::Deinit();
}
