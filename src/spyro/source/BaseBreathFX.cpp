#include "spyro/source/BaseBreathFX.h"
#include "common/Source/Animation.h"
#include "common/Source/MKAnimScript.h"
#include "common/Source/MKAttachment.h"
#include "common/Source/MKCollision.h"
#include "common/Source/MKCollisionResult.h"
#include "common/Source/MKDistanceLevelChunk.h"
#include "common/Source/MKHeap.h"
#include "common/Source/MKModel.h"
#include "common/Source/MKProp.h"
#include "common/Source/MKResource.h"
#include "common/Source/MKSoftBody.h"
#include "common/Source/MKVector3.h"
#include "common/Source/MKVector4.h"
#include "common/Source/Matrix.h"
#include "spyro/source/CynderBreathFX.h"
#include "spyro/source/KDPath.h"
#include "spyro/source/KDProp.h"
#include "spyro/source/KDSpline.h"
#include "spyro/source/Level.h"
#include "unplaced_enums.h"
#include "spyro/source/Tools.h"
#include "unplaced_inlines.h"
#include <m2c_macros.h>

extern "C" M2C_UNK free(void *);                               /* extern */
extern "C" void *malloc(M2C_UNK);                              /* extern */
extern f32 *KDSpline_PositionMixer;
extern f32 gUpdateTimeDelta;

f32 BaseBreathFX::SplineCollide(KDSplinePathSegment *arg0, float arg1) {
    f32 unset;
    f32 sp8;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 reach;
    MKVector3 sp20;
    MKVector3 *temp_r4_24;
    MKVector3 *temp_r4_47;
    s32 temp_r29_34;
    s32 var_r30_20;
    s32 var_r31_21;

    var_r30_20 = 0;
    var_r31_21 = 0;
    do {
        temp_r4_24 = (MKVector3 *) (((u8 *) this->unk90) + var_r31_21);
        if ((u8) M2C_FIELD(temp_r4_24, u8 *, 0x6C) != 0) {
            temp_r29_34 = (s32) (arg0->unk30.unk8 / M2C_FIELD(temp_r4_24, f32 *, 0x34));
            Tools_GetClosestSplineTime(&arg0->unk30, *temp_r4_24, temp_r29_34);
            sp8 = 0.0f;
            sp20 = arg0->unk30.GetMeasure(unset, (Matrix *) KDSpline_PositionMixer, &sp8);
            temp_r4_47 = (MKVector3 *) (((u8 *) this->unk90) + var_r31_21);
            dy = sp20.unk4 - temp_r4_47->unk4;
            dx = sp20.unk0 - temp_r4_47->unk0;
            dz = sp20.unk8 - temp_r4_47->unk8;
            reach = arg1 + M2C_FIELD(temp_r4_47, f32 *, 0x34);
            if (((dz * dz) + ((dx * dx) + (dy * dy))) < (reach * reach)) {
                Tools_GetClosestSplineTime(&arg0->unk30, *temp_r4_47, temp_r29_34);
                return;
            }
        }
        var_r30_20 += 1;
        var_r31_21 += 0x70;
    } while (var_r30_20 < 0x1E);
    return -1.0f;
}

void BaseBreathFX::CreateCollisionTest(const MKVector3 &arg0, const MKVector3 &arg1, float arg2, unsigned int arg3, void (*arg4)(BreathFXCollisionSphereTest *)) {
    s32 var_ctr_101;
    s32 var_r8_99;
    u8 *temp_r9_103;
    u8 *temp_r4_129;
    u8 *temp_r11_133;
    u8 *temp_r4_139;

    if (this->unk94 >= 0.125f) {
        var_r8_99 = 0;
        this->unk94 = 0.0f;
        var_ctr_101 = 0x1E;
loop_2:
        temp_r9_103 = (u8 *) this->unk90;
        if ((u8) *(temp_r9_103 + (var_r8_99 + 0x6C)) == 0) {
            M2C_FIELD((((u8 *) this->unk90) + var_r8_99), s8 *, 0x6C) = 1;
            M2C_FIELD((((u8 *) this->unk90) + var_r8_99), u32 *, 0x68) = arg3;
            M2C_FIELD((((u8 *) this->unk90) + var_r8_99), f32 *, 0x30) = 0.0f;
            M2C_FIELD((((u8 *) this->unk90) + var_r8_99), f32 *, 0x34) = arg2;
            temp_r4_129 = ((u8 *) this->unk90) + (var_r8_99 + 0x20);
            M2C_FIELD(temp_r4_129, f64 *, 0) = (f64) M2C_FIELD(&arg1, f64 *, 0);
            M2C_FIELD(temp_r4_129, f64 *, 8) = (f64) M2C_FIELD(&arg1, f64 *, 8);
            temp_r11_133 = ((u8 *) this->unk90) + (var_r8_99 + 0x10);
            M2C_FIELD(temp_r11_133, f64 *, 0) = (f64) M2C_FIELD(&arg0, f64 *, 0);
            M2C_FIELD(temp_r11_133, f64 *, 8) = (f64) M2C_FIELD(&arg0, f64 *, 8);
            temp_r4_139 = ((u8 *) this->unk90) + var_r8_99;
            M2C_FIELD(temp_r4_139, f64 *, 0) = (f64) M2C_FIELD(temp_r11_133, f64 *, 0);
            M2C_FIELD(temp_r4_139, f64 *, 8) = (f64) M2C_FIELD(temp_r11_133, f64 *, 8);
            M2C_FIELD((((u8 *) this->unk90) + var_r8_99), void (**)(BreathFXCollisionSphereTest *), 0x38) = arg4;
            M2C_FIELD((((u8 *) this->unk90) + var_r8_99), s32 *, 0x3C) = 0;
            M2C_FIELD((((u8 *) this->unk90) + var_r8_99), s32 *, 0x40) = 0;
            return;
        }
        var_r8_99 += 0x70;
        var_ctr_101 -= 1;
        if (var_ctr_101 == 0) {
            return;
        }
        goto loop_2;
    }
}

void BaseBreathFX::Deinit() {
    MKHeap *temp_r3_166;
    void *temp_r31_174;

    temp_r3_166 = this->unk9C;
    if (temp_r3_166 != NULL) {
        temp_r3_166->unk0 = NULL;
    }
    this->unk9C = NULL;
    temp_r31_174 = this->unk90;
    if (temp_r31_174 != NULL) {
        if (MKHeap::Current() != NULL) {
            ((MKHeap *) (MKHeap::Current()))->Free(temp_r31_174, NULL, 0);
        } else {
            free(temp_r31_174);
        }
    }
    KDProp::Deinit();
}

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

void BaseBreathFX::Init() {
    s32 var_ctr_434;
    s32 var_r3_433;
    void *var_r3_424;

    KDProp::Init();
    this->unk94 = 0.0f;
    this->unk9C = NULL;
    if (MKHeap::Current() != NULL) {
        var_r3_424 = ((MKHeap *) (MKHeap::Current()))->Alloc(0xD20, NULL, 0);
    } else {
        var_r3_424 = malloc(0xD20);
    }
    this->unk90 = var_r3_424;
    var_r3_433 = 0;
    var_ctr_434 = 0x1E;
    do {
        M2C_FIELD((((u8 *) this->unk90) + var_r3_433), s8 *, 0x6C) = 0;
        M2C_FIELD((((u8 *) this->unk90) + var_r3_433), f32 *, 0x30) = 0.0f;
        M2C_FIELD((((u8 *) this->unk90) + var_r3_433), f32 *, 0x34) = 0.0f;
        M2C_FIELD((((u8 *) this->unk90) + (var_r3_433 + 0x20)), f32 *, 0) = 0.0f;
        M2C_FIELD((((u8 *) this->unk90) + (var_r3_433 + 0x20)), f32 *, 4) = 0.0f;
        M2C_FIELD((((u8 *) this->unk90) + (var_r3_433 + 0x20)), f32 *, 8) = 0.0f;
        M2C_FIELD((((u8 *) this->unk90) + var_r3_433), s32 *, 0x38) = 0;
        M2C_FIELD((((u8 *) this->unk90) + var_r3_433), s32 *, 0x3C) = 0;
        M2C_FIELD((((u8 *) this->unk90) + var_r3_433), s32 *, 0x40) = 0;
        var_r3_433 += 0x70;
        var_ctr_434 -= 1;
    } while (var_ctr_434 != 0);
    this->unkA0 = 1200.0f;
}
