#include "spyro/source/ElementalRing.h"
#include "common/Source/Animation.h"
#include "common/Source/MKAnimScript.h"
#include "common/Source/MKAttachment.h"
#include "common/Source/MKBaseParticleSystem.h"
#include "common/Source/MKBaseSceneManager.h"
#include "common/Source/MKCollision.h"
#include "common/Source/MKDistanceLevelChunk.h"
#include "common/Source/MKHeap.h"
#include "common/Source/MKMaterial.h"
#include "common/Source/MKModel.h"
#include "common/Source/MKProp.h"
#include "common/Source/MKSoftBody.h"
#include "common/Source/MKVector3.h"
#include "common/Source/MKVector4.h"
#include "common/Source/Matrix.h"
#include "common/Source/Texture.h"
#include "spyro/source/AssaultCannon.h"
#include "spyro/source/Crate.h"
#include "spyro/source/EventMessage.h"
#include "spyro/source/FireAndIceFX.h"
#include "spyro/source/GameProp.h"
#include "spyro/source/GlowingPropManager.h"
#include "spyro/source/KDProp.h"
#include "spyro/source/KDPropEx.h"
#include "spyro/source/KDSound.h"
#include "spyro/source/KDSoundTools.h"
#include "spyro/source/KDStateMachine.h"
#include "spyro/source/Level.h"
#include "spyro/source/PlatformObject.h"
#include "spyro/source/Shadow.h"
#include "spyro/source/Shatterable.h"
#include "spyro/source/ShatterablePlatform.h"
#include "spyro/source/TargetManager.h"
#include "unplaced_templates.h"
#include "common/Source/StdMath.h"
#include "common/gc/MKMaterial_GC.h"
#include "common/gc/MKPrimitive_GC.h"
#include "unplaced_inlines.h"
#include <m2c_macros.h>

extern "C" M2C_UNK free(KDSoundFlangedFader **);               /* extern */
extern "C" KDSoundFlangedFader **malloc(M2C_UNK);              /* extern */
extern s32 GS_CCElementalRingEarth1;
extern s32 GS_CCElementalRingEarth2;
extern s32 GS_CCElementalRingEarth3;
extern s32 GS_CCElementalRingElec1;
extern s32 GS_CCElementalRingElec2;
extern s32 GS_CCElementalRingElec3;
extern s32 GS_CCElementalRingFire1;
extern s32 GS_CCElementalRingFire2;
extern s32 GS_CCElementalRingFire3;
extern s32 GS_CCElementalRingIce1;
extern s32 GS_CCElementalRingIce2;
extern s32 GS_CCElementalRingIce3;
extern s32 GS_CCElementalRingSpyroBurn;
extern s32 GS_CCElementalRingSwamp1;
extern s32 GS_CCElementalRingSwamp2;
extern s32 GS_CCElementalRingSwamp3;
extern M2C_UNK gEmptyPtrListDL;
extern f32 gUpdateTimeDelta;
extern void **gb;

void ElementalRing::Trigger(const MKVector3 &arg0, const MKVector3 &arg1, int arg2, bool arg3, MKProp *arg4, float arg5, float arg6, float arg7, float arg8) {
    KDSoundFlangedFader **temp_r6_48;
    KDSoundFlangedFader **temp_r6_52;
    KDSoundFlangedFader *temp_r31_54;

    temp_r6_48 = this->unk4C;
    if ((u32) M2C_FIELD(temp_r6_48, u32 *, -4) != 0U) {
        temp_r6_52 = temp_r6_48 - 4;
        this->unk4C = temp_r6_52;
        temp_r31_54 = *temp_r6_52;
        if (temp_r31_54 != NULL) {
            M2C_FIELD(temp_r31_54, f32 *, 0xA4) = arg5;
            M2C_FIELD(temp_r31_54, f32 *, 0xA8) = arg6;
            M2C_FIELD(temp_r31_54, f32 *, 0xAC) = arg7;
            M2C_FIELD(temp_r31_54, f32 *, 0xB0) = arg8;
            M2C_FIELD(temp_r31_54, f64 *, 0x70) = (f64) M2C_FIELD(&arg0, f64 *, 0);
            M2C_FIELD(temp_r31_54, f64 *, 0x78) = (f64) M2C_FIELD(&arg0, f64 *, 8);
            M2C_FIELD(temp_r31_54, f64 *, 0x90) = (f64) M2C_FIELD(&arg1, f64 *, 0);
            M2C_FIELD(temp_r31_54, f64 *, 0x98) = (f64) M2C_FIELD(&arg1, f64 *, 8);
            M2C_FIELD(temp_r31_54, f32 *, 0x80) = 0.0f;
            M2C_FIELD(temp_r31_54, f32 *, 0x84) = 1.0f;
            M2C_FIELD(temp_r31_54, f32 *, 0x88) = 0.0f;
            M2C_FIELD(temp_r31_54, s32 *, 0xB4) = 1;
            M2C_FIELD(temp_r31_54, f32 *, 0xA0) = arg5;
            M2C_FIELD(temp_r31_54, s32 *, 0xC0) = (s32) M2C_FIELD((checked_cast<ElementalRingDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0) + (arg2 * 4)), s32 *, 0x60);
            M2C_FIELD(temp_r31_54, u8 *, 0xC8) = arg3;
            M2C_FIELD(temp_r31_54, MKProp **, 0xC4) = arg4;
            switch (arg2) {                         /* irregular */
            case 0:
                KDSound_Play3d(GS_CCElementalRingFire1, (MKVector3 *) (temp_r31_54 + 0x70), 0U, -1, 0.0f, 0U);
                M2C_FIELD(temp_r31_54, s32 *, 0xB8) = (s32) GS_CCElementalRingFire2;
                M2C_FIELD(temp_r31_54, s32 *, 0xBC) = (s32) GS_CCElementalRingFire3;
                break;
            case 1:
                KDSound_Play3d(GS_CCElementalRingElec1, (MKVector3 *) (temp_r31_54 + 0x70), 0U, -1, 0.0f, 0U);
                M2C_FIELD(temp_r31_54, s32 *, 0xB8) = (s32) GS_CCElementalRingElec2;
                M2C_FIELD(temp_r31_54, s32 *, 0xBC) = (s32) GS_CCElementalRingElec3;
                break;
            case 2:
                KDSound_Play3d(GS_CCElementalRingIce1, (MKVector3 *) (temp_r31_54 + 0x70), 0U, -1, 0.0f, 0U);
                M2C_FIELD(temp_r31_54, s32 *, 0xB8) = (s32) GS_CCElementalRingIce2;
                M2C_FIELD(temp_r31_54, s32 *, 0xBC) = (s32) GS_CCElementalRingIce3;
                break;
            case 3:
                KDSound_Play3d(GS_CCElementalRingEarth1, (MKVector3 *) (temp_r31_54 + 0x70), 0U, -1, 0.0f, 0U);
                M2C_FIELD(temp_r31_54, s32 *, 0xB8) = (s32) GS_CCElementalRingEarth2;
                M2C_FIELD(temp_r31_54, s32 *, 0xBC) = (s32) GS_CCElementalRingEarth3;
                break;
            case 4:
                KDSound_Play3d(GS_CCElementalRingSwamp1, (MKVector3 *) (temp_r31_54 + 0x70), 0U, -1, 0.0f, 0U);
                M2C_FIELD(temp_r31_54, s32 *, 0xB8) = (s32) GS_CCElementalRingSwamp2;
                M2C_FIELD(temp_r31_54, s32 *, 0xBC) = (s32) GS_CCElementalRingSwamp3;
                break;
            }
            temp_r31_54->Init(0, 0.5f, 2.0f, 20.0f, 0.25f, 0.25f);
        }
    }
}

void ElementalRing::Deinit() {
    KDSoundFlangedFader **var_r31_186;
    KDSoundFlangedFader *temp_r3_194;
    u32 *var_r3_200;
    u32 *var_r4_198;
    u32 temp_r0_208;
    u32 temp_r0_203;
    u32 temp_r0_222;
    u32 var_r31_199;

    var_r31_186 = this->unk4C;
    while (var_r31_186 != NULL && (temp_r3_194 = *var_r31_186) != NULL) {
        temp_r3_194->Deinit();
        var_r31_186 += 1;
    }
    var_r4_198 = (u32 *) this->unk4C;
    var_r31_199 = (u32) var_r4_198;
    var_r3_200 = var_r4_198;
    while ((var_r3_200 -= 1, temp_r0_208 = *var_r3_200) != 0U) {
        temp_r0_203 = *var_r3_200;
        if (temp_r0_203 < var_r31_199) {
            var_r31_199 = temp_r0_203;
        }
    }
    if ((u32) var_r3_200 != (u32) &gEmptyPtrListDL) {
        temp_r0_222 = *var_r4_198;
        while (temp_r0_222 != 0U) {
            if (temp_r0_222 < var_r31_199) {
                var_r31_199 = temp_r0_222;
            }
            var_r4_198 += 1;
            temp_r0_222 = *var_r4_198;
        }
        if (MKHeap::Current() != NULL) {
            ((MKHeap *) (MKHeap::Current()))->Free((void *) var_r31_199, NULL, 0);
        } else {
            free((KDSoundFlangedFader **) var_r31_199);
        }
    }
    this->unk4C = NULL;
    MKProp::Deinit();
}

void ElementalRing::Draw() {
    MKVector3 pts[20];
    MKVector3 pass;
    MKVector3 sc;
    MKVector3 pos;
    Matrix mtx;
    KDSoundFlangedFader **iter;
    KDSoundFlangedFader *obj;
    MKMaterial *lastMat;
    MKMaterial *mat;
    s32 i;
    s32 j;
    s32 k;
    f32 t;
    f32 s;
    f32 u;
    f32 f19;
    f32 f18;
    f32 f17;
    f32 f16;
    f32 a;

    this->unk50 += 2.0f * gUpdateTimeDelta;

    for (i = 0; i < 20; i++) {
        t = 6.2831855f * ((f32) i / 20.0f);
        pts[i].unk0 = 100.0f * _table_sinf(t);
        pts[i].unk4 = 0.0f;
        pts[i].unk8 = 100.0f * -_table_sinf(1.5707964f + t);
    }

    iter = this->unk4C;
    lastMat = NULL;
    while (iter != NULL && (obj = *iter) != NULL) {
        mat = (MKMaterial *) M2C_FIELD(obj, MKMaterial **, 0xC0);
        if (lastMat != NULL && lastMat != mat) {
            MKEndPrimitive();
        }
        if (lastMat != mat) {
            lastMat = mat;
            MKMaterial_SetMaterial(mat);
            MKPrimitive(0xC, 0x10);
        }

        mtx = Matrix::identity;
        sc.unk0 = M2C_FIELD(obj, f32 *, 0x80) * M2C_FIELD(obj, f32 *, 0x90);
        sc.unk4 = M2C_FIELD(obj, f32 *, 0x84) * M2C_FIELD(obj, f32 *, 0x94);
        sc.unk8 = M2C_FIELD(obj, f32 *, 0x88) * M2C_FIELD(obj, f32 *, 0x98);
        mtx.Scale3x3(&mtx, sc);
        mtx.unk30 = M2C_FIELD(obj, f32 *, 0x70);
        mtx.unk34 = M2C_FIELD(obj, f32 *, 0x74);
        mtx.unk38 = M2C_FIELD(obj, f32 *, 0x78);
        mtx.unk3C = 1.0f;
        MKSetMatrix(mtx);

        pass.unk0 = 0.0f;
        pass.unk4 = 100.0f;
        pass.unk8 = 0.0f;

        for (k = 0; k < 2; k++) {
            if (k != 0) {
                pass.unk0 = -pass.unk0;
                pass.unk4 = -pass.unk4;
                pass.unk8 = -pass.unk8;
            }

            MKBegin(0x2A);
            for (j = 0; j < 20; j++) {
                t = (f32) j / 20.0f;
                s = _table_sinf((6.2831855f * this->unk50) + (10.0f * (3.1415927f * t)));

                {
                    MKVector4 col;
                    col.unk0 = 1.0f;
                    col.unk4 = 1.0f;
                    col.unk8 = 1.0f;
                    col.unkC = 1.0f;
                    MKSetColorV(col);
                }
                u = 0.25f * (M2C_FIELD(obj, f32 *, 0x90) * ((6.0f * t) * M2C_FIELD(obj, f32 *, 0x80)));
                MKSetTexCoord1F(u, 0.95f);
                MKSetPositionV(pts[j]);

                {
                    MKVector4 col;
                    col.unk0 = 0.0f;
                    col.unk4 = 0.0f;
                    col.unk8 = 0.0f;
                    col.unkC = 1.0f;
                    MKSetColorV(col);
                }
                MKSetTexCoord1F(u, 0.0f);

                f19 = (0.25f * s) + 1.0f;
                f18 = (0.005f * s) + 1.0f;
                a = pass.unk0 * f19;
                pos.unk0 = (pts[j].unk0 * f18) + a;
                a = pass.unk4 * f19;
                pos.unk4 = (pts[j].unk4 * f18) + a;
                a = pass.unk8 * f19;
                pos.unk8 = (pts[j].unk8 * f18) + a;
                MKSetPositionV(pos);
            }

            s = _table_sinf((6.2831855f * this->unk50) + 0.0f);

            {
                MKVector4 col;
                col.unk0 = 1.0f;
                col.unk4 = 1.0f;
                col.unk8 = 1.0f;
                col.unkC = 1.0f;
                MKSetColorV(col);
            }
            u = 0.25f * (M2C_FIELD(obj, f32 *, 0x90) * (6.0f * M2C_FIELD(obj, f32 *, 0x80)));
            MKSetTexCoord1F(u, 0.95f);
            MKSetPositionV(pts[0]);

            {
                MKVector4 col;
                col.unk0 = 0.0f;
                col.unk4 = 0.0f;
                col.unk8 = 0.0f;
                col.unkC = 1.0f;
                MKSetColorV(col);
            }
            MKSetTexCoord1F(u, 0.0f);

            f17 = (0.25f * s) + 1.0f;
            f16 = (0.005f * s) + 1.0f;
            a = pass.unk0 * f17;
            pos.unk0 = (pts[0].unk0 * f16) + a;
            a = pass.unk4 * f17;
            pos.unk4 = (pts[0].unk4 * f16) + a;
            a = pass.unk8 * f17;
            pos.unk8 = (pts[0].unk8 * f16) + a;
            MKSetPositionV(pos);
            MKEnd();
        }
        iter += 1;
    }
    if (lastMat != NULL) {
        MKEndPrimitive();
    }
}

void ElementalRing::Message(MKMessage *arg0) {
    KDSoundFlangedFader **var_r31_678;
    KDSoundFlangedFader *temp_r3_686;

    var_r31_678 = this->unk4C;
loop_2:
    if (var_r31_678 != NULL) {
        temp_r3_686 = *var_r31_678;
        if (temp_r3_686 != NULL) {
            temp_r3_686->Deinit();
            var_r31_678 += 4;
            goto loop_2;
        }
    }
    MKProp::Message(arg0);
}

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

void ElementalRing::Init() {
    KDSoundFlangedFader **temp_r3_1124;
    KDSoundFlangedFader **temp_r3_1130;
    KDSoundFlangedFader **var_r3_1109;
    KDSoundFlangedFader **var_r5_1118;
    s32 var_ctr_1122;

    MKProp::Init();
    if (MKHeap::Current() != NULL) {
        var_r3_1109 = (KDSoundFlangedFader **) (((MKHeap *) (MKHeap::Current()))->Alloc(0x358, NULL, 0));
    } else {
        var_r3_1109 = malloc(0x358);
    }
    this->unk4C = var_r3_1109;
    var_r5_1118 = this->unk4C;
    this->unk4C = var_r5_1118 + 0x340;
    M2C_FIELD(var_r5_1118, s32 *, 0x340) = 0;
    var_ctr_1122 = 4;
    do {
        temp_r3_1124 = this->unk4C;
        this->unk4C = temp_r3_1124 + 4;
        M2C_FIELD(temp_r3_1124, KDSoundFlangedFader ***, 4) = var_r5_1118;
        var_r5_1118 += 0xD0;
        var_ctr_1122 -= 1;
    } while (var_ctr_1122 != 0);
    temp_r3_1130 = this->unk4C;
    this->unk4C = temp_r3_1130 + 4;
    M2C_FIELD(temp_r3_1130, KDSoundFlangedFader ***, 4) = NULL;
    this->unk50 = 0.0f;
}

void ElementalRingDescriptor::Deinit() {
    s32 var_r30_1152;

    var_r30_1152 = 0;
    do {
        MKMaterial_Destroy((MKMaterial *) M2C_FIELD(this, s32 *, var_r30_1152 * 4 + 0x60));
        var_r30_1152 += 1;
    } while (var_r30_1152 < 5);
    MKPropDescriptor::Deinit();
}

void ElementalRingDescriptor::Init() {
    MKPropDescriptor::Init();
    this->unk60 = (long) (MKMaterial_Create("FX_RingElementFire"));
    this->unk64 = (long) (MKMaterial_Create("FX_RingElementElec"));
    this->unk68 = (long) (MKMaterial_Create("FX_RingElementIce"));
    this->unk6C = (long) (MKMaterial_Create("FX_RingElementEarth"));
    this->unk70 = (long) (MKMaterial_Create("FX_RingElementConvex"));
}
