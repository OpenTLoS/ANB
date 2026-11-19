#include "common/Source/MKCollision.h"
#include "common/Source/Animation.h"
#include "common/Source/MKAttachment.h"
#include "common/Source/MKCollisionItem.h"
#include "common/Source/MKCollisionManager.h"
#include "common/Source/MKCollisionModel.h"
#include "common/Source/MKCollisionResult.h"
#include "common/Source/MKCollisionUtil.h"
#include "common/Source/MKDistanceLevelChunk.h"
#include "common/Source/MKHeap.h"
#include "common/Source/MKModel.h"
#include "common/Source/MKProp.h"
#include "common/Source/MKSoftBody.h"
#include "common/Source/MKVector3.h"
#include "common/Source/MKVector4.h"
#include "common/Source/Matrix.h"
#include "spyro/source/Level.h"
#include "unplaced_enums.h"
#include "common/Source/Str.h"
#include <m2c_macros.h>

extern "C" M2C_UNK free(MKCollisionManager **);                /* extern */
extern "C" MKCollisionManager **malloc(M2C_UNK);               /* extern */
#if 0 // DRAFT: identifier 'defaultCollisionMax' redeclared was declared as: 'unsigned char[16]' now declared as: 'long'
extern M2C_UNK defaultCollisionMax;
#endif
#if 0 // DRAFT: identifier 'defaultCollisionMin' redeclared was declared as: 'unsigned char[16]' now declared as: 'long'
extern M2C_UNK defaultCollisionMin;
#endif
extern M2C_UNK gEmptyPtrList;
extern MKCollisionManager **managers;
static M2C_UNK lit_834;                                /* unable to generate initializer: unknown type; const */
static M2C_UNK lit_840;                                /* unable to generate initializer: unknown type; const */

void MKCollision_MangleName(const char *arg0, int arg1, bool arg2) {
    char buf[0x104];
    char *sp8 = buf + 4;
    s8 *temp_ret_29;
    s8 *var_r30_31;
    s8 *var_r5_24;
    s8 *var_r4_37;

    var_r5_24 = (s8 *) "s";
    if (arg2 != 0) {
        var_r5_24 = (s8 *) "b";
    }
    temp_ret_29 = Str_Printf("_%02d%s", arg1, var_r5_24);
    var_r30_31 = temp_ret_29;
    if (arg1 < 0) {
        var_r4_37 = (s8 *) "s";
        if (arg2 != 0) {
            var_r4_37 = (s8 *) "b";
        }
        var_r30_31 = Str_Printf("_all%s", var_r4_37);
    }
    M2C_STRUCT_COPY(buf, &lit_840, 0x100);
    strncpy(sp8, arg0, 0x20 - (strlen((const char *) var_r30_31) + 5));
    Str_Printf("%s%s", sp8, var_r30_31);
}

void MKCollision_MangleName(const char *arg0, int arg1) {
    char buf[0x104];
    char *sp8 = buf + 4;
    s8 *temp_ret_91;
    s8 *var_r31_93;

    temp_ret_91 = Str_Printf("_%02d", arg1);
    var_r31_93 = temp_ret_91;
    if (arg1 < 0) {
        var_r31_93 = Str_Printf("_all");
    }
    M2C_STRUCT_COPY(buf, &lit_834, 0x100);
    strncpy(sp8, arg0, 0x20 - (strlen((const char *) var_r31_93) + 5));
    Str_Printf("%s%s", sp8, var_r31_93);
}

u8 MKCollision_GetGroundPoint(const MKVector3 &arg0, float arg1, MKCollisionResult *arg2, int arg3, int arg4, MKCollisionGroundHint *arg5, MKCollisionMode arg6) {
    MKCollisionRay ray;
    MKCollisionGroundHint hint;
    MKCollisionResult hit;
    MKCollisionResult best;
    MKCollisionManager **var_r30;
    MKCollisionManager *temp_r3;
    MKVector3 end;
    u8 found;

    end.unk0 = arg0.unk0 - 0.0f;
    end.unk4 = arg0.unk4 - arg1;
    end.unk8 = arg0.unk8 - 0.0f;

    if (arg5 != NULL && arg2 != NULL) {
        ray.Init(arg0, end, 0.0f, (u32) arg3);
        if (arg5->Update(ray, arg2, arg4) != 0) {
            return 1;
        }
    }

    found = 0;
    hit.Init();
    best.Init();
    hint.unk8 = M2C_FIELD(&MKVector3::up, f64 *, 0);
    hint.unk10 = M2C_FIELD(&MKVector3::up, f64 *, 8);
    hint.unk18 = 0.0;
    hint.unk20 = 0.0;
    hint.unk28 = 0;
    hint.unk2C = 0;
    hint.unk30 = 0;
    hint.unk34 = 0;

    var_r30 = managers;
    while (*var_r30 != NULL) {
        temp_r3 = *var_r30;
        if (arg0.unk0 > temp_r3->unk0 && end.unk0 < temp_r3->unk10 && arg0.unk4 > temp_r3->unk4 && end.unk4 < temp_r3->unk14 && arg0.unk8 > temp_r3->unk8 && end.unk8 < temp_r3->unk18) {
            if (temp_r3->GetGroundPoint(arg0, end, &hit, arg3, arg4, &hint, arg6) != 0 && hit.unk40 <= best.unk40) {
                found = 1;
                best = hit;
                if (arg5 != NULL) {
                    arg5->Set(&hint);
                }
            }
        }
        var_r30++;
    }

    if (found != 0 && arg2 != NULL) {
        *arg2 = best;
    }
    return found;
}

s32 MKCollision_SphereCollide(const MKVector3 &arg0, float arg1, MKCollisionResult *arg2, int arg3, MKCollisionMode arg4, int arg5) {
    s8 spD8;
    s32 spD4;
    s32 spD0;
    s32 spCC;
    f32 spC8;
    s32 spC4;
    s8 spC3;
    s8 spC2;
    s16 spC0;
    f32 spBC;
    f32 spB8;
    f32 spB4;
    f32 spB0;
    f32 spAC;
    f32 spA8;
    f32 spA0;
    f32 sp9C;
    f32 sp98;
    f32 sp90;
    f32 sp8C;
    f32 sp88;
    f64 sp80;
    f64 sp78;
    f64 sp70;
    f64 sp68;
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
    f64 sp18;
    f32 sp10;
    f64 sp8;
    MKCollisionManager **var_r30_571;
    MKCollisionManager *temp_r3_617;
    MKCollisionResult *var_r26_465;
    f32 temp_f4_481;
    f64 temp_f2_476;
    s32 var_ctr_540;
    s32 var_r27_466;
    s32 var_r31_501;
    s32 var_r3_537;
    u8 var_r0_580;
    void *temp_r5_544;

    var_r26_465 = arg2;
    var_r27_466 = arg3;
    sp30 = arg1;
    sp28 = arg1;
    sp2C = arg1;
    sp60 = (f64) sp30;
    sp58 = (f64) sp28;
    temp_f2_476 = M2C_FIELD(&arg0, f64 *, 0);
    sp18 = temp_f2_476 - (f64) sp28;
    temp_f4_481 = arg0.unk8;
    sp48 = sp18;
    sp20 = temp_f4_481 - (f32) sp60;
    sp68 = sp18;
    sp50 = (f64) sp20;
    sp70 = (f64) sp20;
    sp8 = temp_f2_476 + (f64) sp28;
    sp10 = temp_f4_481 + (f32) sp60;
    var_r31_501 = 0;
    sp38 = sp8;
    sp40 = (f64) sp10;
    sp78 = sp8;
    sp80 = (f64) sp10;
    sp88 = 0.0f;
    sp8C = 0.0f;
    sp90 = 0.0f;
    sp98 = 0.0f;
    sp9C = 0.0f;
    spA0 = 0.0f;
    spA8 = 0.0f;
    spAC = 0.0f;
    spB0 = 0.0f;
    spB4 = 1.0f;
    spB8 = 0.0f;
    spBC = 0.0f;
    spC0 = 0;
    spC2 = 0;
    spC3 = 0;
    spC4 = 0;
    spC8 = 3.4028235e38f;
    spCC = 0;
    spD0 = 0;
    spD4 = -1;
    spD8 = 0;
    if (var_r26_465 == NULL) {
        var_r26_465 = (MKCollisionResult *) &sp88;
        var_r27_466 = 1;
    }
    if (var_r27_466 <= 0) {
        var_r27_466 = 1;
    }
    var_r3_537 = 0;
    var_ctr_540 = var_r27_466;
    if (var_r27_466 > 0) {
        do {
            temp_r5_544 = var_r26_465 + var_r3_537;
            M2C_FIELD(temp_r5_544, f32 *, 0) = 0.0f;
            var_r3_537 += 0x58;
            M2C_FIELD(temp_r5_544, f32 *, 4) = 0.0f;
            M2C_FIELD(temp_r5_544, f32 *, 8) = 0.0f;
            M2C_FIELD(temp_r5_544, f32 *, 0x10) = 0.0f;
            M2C_FIELD(temp_r5_544, f32 *, 0x14) = 0.0f;
            M2C_FIELD(temp_r5_544, f32 *, 0x18) = 0.0f;
            M2C_FIELD(temp_r5_544, f32 *, 0x20) = 0.0f;
            M2C_FIELD(temp_r5_544, f32 *, 0x24) = 0.0f;
            M2C_FIELD(temp_r5_544, f32 *, 0x28) = 0.0f;
            M2C_FIELD(temp_r5_544, f32 *, 0x2C) = 1.0f;
            M2C_FIELD(temp_r5_544, f32 *, 0x30) = 0.0f;
            M2C_FIELD(temp_r5_544, f32 *, 0x34) = 0.0f;
            M2C_FIELD(temp_r5_544, s16 *, 0x38) = 0;
            M2C_FIELD(temp_r5_544, s8 *, 0x3A) = 0;
            M2C_FIELD(temp_r5_544, s8 *, 0x3B) = 0;
            M2C_FIELD(temp_r5_544, s32 *, 0x3C) = 0;
            M2C_FIELD(temp_r5_544, f32 *, 0x40) = 3.4028235e38f;
            M2C_FIELD(temp_r5_544, s32 *, 0x44) = 0;
            M2C_FIELD(temp_r5_544, s32 *, 0x48) = 0;
            M2C_FIELD(temp_r5_544, s32 *, 0x4C) = -1;
            M2C_FIELD(temp_r5_544, s8 *, 0x50) = 0;
            var_ctr_540 -= 1;
        } while (var_ctr_540 != 0);
    }
    var_r30_571 = managers;
loop_18:
    temp_r3_617 = *var_r30_571;
    if (temp_r3_617 != NULL) {
        var_r0_580 = 0;
        if (((f32) sp78 > temp_r3_617->unk0) && ((f32) sp68 < temp_r3_617->unk10) && ((*(f32 *) ((u8 *) &sp78 + 0x4)) > temp_r3_617->unk4) && ((*(f32 *) ((u8 *) &sp68 + 0x4)) < temp_r3_617->unk14) && ((f32) sp80 > temp_r3_617->unk8) && ((f32) sp70 < temp_r3_617->unk18)) {
            var_r0_580 = 1;
        }
        if (var_r0_580 != 0) {
            var_r31_501 += temp_r3_617->SphereCollide(arg0, arg1, var_r26_465 + (var_r31_501 * 0x58), var_r27_466 - var_r31_501, arg4, arg5);
        }
        if (var_r31_501 < var_r27_466) {
            var_r30_571 += 4;
            goto loop_18;
        }
    }
    return var_r31_501;
}

u8 MKCollision_SweepSphereCollide(const MKVector3 &arg0, const MKVector3 &arg1, float arg2, MKCollisionResult *arg3, MKCollisionMode arg4, int arg5) {
    MKCollisionResult hit;
    MKCollisionResult best;
    MKCollisionManager **var_r30;
    MKCollisionManager *temp_r3;
    MKVector3 lo;
    MKVector3 hi;
    f32 minX;
    f32 minY;
    f32 minZ;
    f32 maxX;
    f32 maxY;
    f32 maxZ;
    u8 var_r31;

    lo = Min(arg0, arg1);
    hi = Max(arg0, arg1);
    minX = lo.unk0 - arg2;
    minY = lo.unk4 - arg2;
    minZ = lo.unk8 - arg2;
    maxX = hi.unk0 + arg2;
    maxY = hi.unk4 + arg2;
    maxZ = hi.unk8 + arg2;

    hit.Init();
    best.Init();
    best.unk40 = 1.0f;
    var_r31 = 0;
    var_r30 = managers;
    while (*var_r30 != NULL) {
        temp_r3 = *var_r30;
        if (maxX > temp_r3->unk0 && minX < temp_r3->unk10 && maxY > temp_r3->unk4 && minY < temp_r3->unk14 && maxZ > temp_r3->unk8 && minZ < temp_r3->unk18) {
            if (temp_r3->SweepSphereCollide(arg0, arg1, arg2, &hit, arg4, arg5) != 0 && hit.unk40 <= best.unk40) {
                var_r31 = 1;
                best = hit;
            }
        }
        var_r30++;
    }
    if (var_r31 != 0 && arg3 != NULL) {
        *arg3 = best;
    }
    return var_r31;
}

u8 MKCollision_RayCollide(const MKVector3 &arg0, const MKVector3 &arg1, MKCollisionResult *arg2, MKCollisionMode arg3, int arg4) {
    u8 spF0;
    s32 spEC;
    void *spE8;
    s32 spE4;
    f32 spE0;
    s32 spDC;
    s8 spDB;
    s8 spDA;
    s16 spD8;                                       /* compiler-managed */
    f32 spD4;
    f32 spD0;
    f32 spCC;
    f32 spC8;                                       /* compiler-managed */
    f32 spC4;
    f32 spC0;                                       /* compiler-managed */
    f32 spB8;                                       /* compiler-managed */
    f32 spB4;
    f32 spB0;                                       /* compiler-managed */
    f32 spA8;                                       /* compiler-managed */
    f32 spA4;
    f32 spA0;                                       /* compiler-managed */
    u8 sp98;
    s32 sp94;
    void *sp90;
    s32 sp8C;
    f32 sp88;
    s32 sp84;
    s8 sp83;
    s8 sp82;
    s16 sp80;
    f32 sp7C;
    f32 sp78;
    f32 sp74;
    f32 sp70;
    f32 sp6C;
    f32 sp68;
    f32 sp60;
    f32 sp5C;
    f32 sp58;
    f32 sp50;
    f32 sp4C;
    f32 sp48;
    f64 sp40;
    f64 sp38;
    f64 sp30;
    f64 sp28;
    MKVector3 sp18;
    MKVector3 sp8;
    MKCollisionManager **var_r30_941;
    MKCollisionManager *temp_r3_1064;
    u8 var_r0_992;
    u8 var_r31_936;

    sp18 = Min(arg0, arg1);
    *(MKVector3 *) &sp28 = sp18;
    sp8 = Max(arg0, arg1);
    var_r31_936 = 0;
    *(MKVector3 *) &sp38 = sp8;
    var_r30_941 = managers;
    spA0 = 0.0f;
    spA4 = 0.0f;
    spA8 = 0.0f;
    spB0 = 0.0f;
    spB4 = 0.0f;
    spB8 = 0.0f;
    spC0 = 0.0f;
    spC4 = 0.0f;
    spC8 = 0.0f;
    spCC = 1.0f;
    spD0 = 0.0f;
    spD4 = 0.0f;
    spD8 = 0;
    spDA = 0;
    spDB = 0;
    spDC = 0;
    spE0 = 3.4028235e38f;
    spE4 = 0;
    spE8 = NULL;
    spEC = -1;
    spF0 = 0;
    sp48 = 0.0f;
    sp4C = 0.0f;
    sp50 = 0.0f;
    sp58 = 0.0f;
    sp5C = 0.0f;
    sp60 = 0.0f;
    sp68 = 0.0f;
    sp6C = 0.0f;
    sp70 = 0.0f;
    sp74 = 1.0f;
    sp78 = 0.0f;
    sp7C = 0.0f;
    sp80 = 0;
    sp82 = 0;
    sp83 = 0;
    sp84 = 0;
    sp88 = 3.4028235e38f;
    sp8C = 0;
    sp90 = NULL;
    sp94 = -1;
    sp98 = 0;
loop_13:
    if (var_r30_941 != NULL) {
        temp_r3_1064 = *var_r30_941;
        if (temp_r3_1064 != NULL) {
            var_r0_992 = 0;
            if (((f32) sp38 > temp_r3_1064->unk0) && ((f32) sp28 < temp_r3_1064->unk10) && ((*(f32 *) ((u8 *) &sp38 + 0x4)) > temp_r3_1064->unk4) && ((*(f32 *) ((u8 *) &sp28 + 0x4)) < temp_r3_1064->unk14) && ((f32) sp40 > temp_r3_1064->unk8) && ((f32) sp30 < temp_r3_1064->unk18)) {
                var_r0_992 = 1;
            }
            if ((var_r0_992 != 0) && (temp_r3_1064->RayCollide(arg0, arg1, (MKCollisionResult *) &sp48, arg3, arg4) != 0) && (sp88 <= spE0)) {
                var_r31_936 = 1;
                spA0 = (f64) sp48;
                spA8 = (f64) sp50;
                spB0 = (f64) sp58;
                spB8 = (f64) sp60;
                spC0 = (f64) sp68;
                spC8 = (f64) sp70;
                spD0 = sp78;
                spD4 = sp7C;
                spD8 = (s32) sp80;
                spDC = sp84;
                spE0 = sp88;
                spE4 = sp8C;
                spE8 = sp90;
                spEC = sp94;
                spF0 = sp98;
            }
            var_r30_941 += 4;
            goto loop_13;
        }
    }
    if ((var_r31_936 != 0) && (arg2 != NULL)) {
        M2C_FIELD(arg2, f64 *, 0) = spA0;
        M2C_FIELD(arg2, f64 *, 8) = spA8;
        M2C_FIELD(arg2, f64 *, 0x10) = spB0;
        M2C_FIELD(arg2, f64 *, 0x18) = spB8;
        M2C_FIELD(arg2, f64 *, 0x20) = spC0;
        M2C_FIELD(arg2, f64 *, 0x28) = spC8;
        arg2->unk30 = spD0;
        arg2->unk34 = spD4;
        arg2->unk38 = spD8;
        arg2->unk3C = spDC;
        arg2->unk40 = spE0;
        arg2->unk44 = spE4;
        arg2->unk48 = spE8;
        arg2->unk4C = spEC;
        arg2->unk50 = spF0;
    }
    return var_r31_936;
}

template <class T0> class MKPtrList { public: void Destroy(T0 *); };
void MKCollision_RemoveManager(MKCollisionManager *arg0) {
    ((MKPtrList<MKCollisionManager> *) &managers)->Destroy(arg0);
}

void MKCollision_AddManager(MKCollisionManager *arg0) {
    MKCollisionManager **temp_r4_1140;

    temp_r4_1140 = managers - 4;
    managers = temp_r4_1140;
    *temp_r4_1140 = arg0;
}

void MKCollision_Draw() {

}

void MKCollision_Update() {
    MKCollisionManager **var_r31_1159;
    MKCollisionManager *temp_r3_1165;

    var_r31_1159 = managers;
loop_2:
    temp_r3_1165 = *var_r31_1159;
    if (temp_r3_1165 != NULL) {
        temp_r3_1165->Update();
        var_r31_1159 += 4;
        goto loop_2;
    }
}

void MKCollision_Deinit() {
    MKCollisionManager **temp_r31_1184;
    MKCollisionManager **temp_r3_1183;

    do {
        temp_r3_1183 = managers;
        temp_r31_1184 = temp_r3_1183 - 4;
        managers = temp_r31_1184;
    } while ((u32) M2C_FIELD(temp_r3_1183, u32 *, -4) != 0U);
    if (temp_r31_1184 != (MKCollisionManager **) &gEmptyPtrList) {
        if (MKHeap::Current() != NULL) {
            ((MKHeap *) (MKHeap::Current()))->Free(temp_r31_1184, NULL, 0);
        } else {
            free(temp_r31_1184);
        }
    }
    managers = NULL;
}

void MKCollision_Init() {
    MKCollisionManager **var_r3_1227;
    s32 var_ctr_1239;

    if (MKHeap::Current() != NULL) {
        var_r3_1227 = (MKCollisionManager **) (((MKHeap *) (MKHeap::Current()))->Alloc(0x48, NULL, 0));
    } else {
        var_r3_1227 = malloc(0x48);
    }
    managers = var_r3_1227;
    *var_r3_1227 = NULL;
    var_ctr_1239 = 0x10;
    do {
        managers += 4;
        M2C_FIELD(managers, s32 *, 4) = 0xDEADBEEF;
        var_ctr_1239 -= 1;
    } while (var_ctr_1239 != 0);
    managers += 4;
    M2C_FIELD(managers, s32 *, 4) = 0;
}

void MKCollision_DeinitModule() {

}

void MKCollision_SetDefaultBoundingBox(const MKVector3 &arg0, const MKVector3 &arg1) {
    M2C_FIELD(&defaultCollisionMin, f64 *, 0) = (f64) M2C_FIELD(&arg0, f64 *, 0);
    M2C_FIELD(&defaultCollisionMin, f64 *, 8) = (f64) M2C_FIELD(&arg0, f64 *, 8);
    M2C_FIELD(&defaultCollisionMax, f64 *, 0) = (f64) M2C_FIELD(&arg1, f64 *, 0);
    M2C_FIELD(&defaultCollisionMax, f64 *, 8) = (f64) M2C_FIELD(&arg1, f64 *, 8);
}

void MKCollision_InitModule() {
    M2C_FIELD(&defaultCollisionMin, f32 *, 0) = -500000.0f;
    M2C_FIELD(&defaultCollisionMax, f32 *, 0) = 500000.0f;
    M2C_FIELD(&defaultCollisionMin, f32 *, 4) = -500000.0f;
    M2C_FIELD(&defaultCollisionMin, f32 *, 8) = -500000.0f;
    M2C_FIELD(&defaultCollisionMax, f32 *, 4) = 500000.0f;
    M2C_FIELD(&defaultCollisionMax, f32 *, 8) = 500000.0f;
}

void MKCollisionInfo::GetRadius() {
    void **temp_r4_1304;

    temp_r4_1304 = M2C_FIELD(M2C_ERROR(/* Read from unset register $r4 */), void ***, 0xC);
    M2C_FIELD(*temp_r4_1304, M2C_UNK (**)(void **), 0x30)(temp_r4_1304);
}
