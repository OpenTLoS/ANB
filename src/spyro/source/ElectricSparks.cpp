#include "spyro/source/ElectricSparks.h"
#include "common/Source/Animation.h"
#include "common/Source/MKAttachment.h"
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
#include "spyro/source/Level.h"
#include "common/gc/MKModel_GC.h"
#include "spyro/source/KDMath.h"
#include <m2c_macros.h>

extern "C" M2C_UNK free(void *);                               /* extern */
extern "C" void *malloc(M2C_UNK);                              /* extern */
extern M2C_UNK gEmptyPtrListDL;
extern f32 gUpdateTimeDelta;

void ElectricSparks::Emit(const MKVector3 &arg0, const MKVector3 &arg1, float arg2, bool arg3) {
    void **temp_r7_45;
    void *temp_r3_47;
    void *temp_r7_41;

    temp_r7_41 = this->unk4C;
    if ((u32) M2C_FIELD(temp_r7_41, u32 *, -4) != 0U) {
        temp_r7_45 = (void **) (((u8 *) temp_r7_41) - 4);
        this->unk4C = temp_r7_45;
        temp_r3_47 = *temp_r7_45;
        if (temp_r3_47 != NULL) {
            M2C_FIELD(temp_r3_47, f64 *, 0) = (f64) M2C_FIELD(&arg0, f64 *, 0);
            M2C_FIELD(temp_r3_47, f64 *, 8) = (f64) M2C_FIELD(&arg0, f64 *, 8);
            M2C_FIELD(temp_r3_47, f64 *, 0x10) = (f64) M2C_FIELD(&arg1, f64 *, 0);
            M2C_FIELD(temp_r3_47, f64 *, 0x18) = (f64) M2C_FIELD(&arg1, f64 *, 8);
            M2C_FIELD(temp_r3_47, f32 *, 0x30) = arg2;
            M2C_FIELD(temp_r3_47, f32 *, 0x34) = 0.35f;
            M2C_FIELD(temp_r3_47, u8 *, 0x38) = arg3;
        }
    }
}

void ElectricSparks::Deinit() {
    MKMaterial *temp_r3_73;
    u32 temp_r0_90;
    u32 temp_r0_85;
    u32 temp_r0_104;
    u32 var_r31_81;
    u32 *var_r3_82;
    u32 *var_r4_80;

    temp_r3_73 = this->unk50;
    if (temp_r3_73 != NULL) {
        MKMaterial_Destroy(temp_r3_73);
        this->unk50 = NULL;
    }
    var_r4_80 = (u32 *) this->unk4C;
    var_r31_81 = (u32) var_r4_80;
    var_r3_82 = var_r4_80;
    while ((var_r3_82 -= 1, temp_r0_90 = *var_r3_82) != 0U) {
        temp_r0_85 = *var_r3_82;
        if (temp_r0_85 < var_r31_81) {
            var_r31_81 = temp_r0_85;
        }
    }
    if ((u32) var_r3_82 != (u32) &gEmptyPtrListDL) {
        temp_r0_104 = *var_r4_80;
        while (temp_r0_104 != 0U) {
            if (temp_r0_104 < var_r31_81) {
                var_r31_81 = temp_r0_104;
            }
            var_r4_80 += 1;
            temp_r0_104 = *var_r4_80;
        }
        if (MKHeap::Current() != NULL) {
            ((MKHeap *) (MKHeap::Current()))->Free((void *) var_r31_81, NULL, 0);
        } else {
            free((void *) var_r31_81);
        }
    }
    this->unk4C = NULL;
    MKModel_Destroy(this->unk54);
    MKModel_Destroy(this->unk58);
    MKProp::Deinit();
}

void ElectricSparks::Draw() {
    Matrix sp60;
    f32 dir[3];
    f32 up[3];
    f32 scl[3];
    f32 lenSq;
    f32 len;
    f32 inv;
    f64 guess;
    f32 stretch;
    f32 scaleZ;
    f32 scaleXY;
    void **var_r31;
    void *temp_r3_304;

    var_r31 = (void **) this->unk4C;
    while (var_r31 != NULL && *var_r31 != NULL) {
        dir[0] = M2C_FIELD(*var_r31, f32 *, 0x10);
        dir[1] = M2C_FIELD(*var_r31, f32 *, 0x14);
        dir[2] = M2C_FIELD(*var_r31, f32 *, 0x18);
        lenSq = (dir[2] * dir[2]) + ((dir[0] * dir[0]) + (dir[1] * dir[1]));
        if (lenSq > 0.000001f) {
            guess = __frsqrte((double) lenSq);
            guess = 0.5 * guess * -(((double) lenSq * (guess * guess)) - 3.0);
            guess = 0.5 * guess * -(((double) lenSq * (guess * guess)) - 3.0);
            guess = 0.5 * guess * -(((double) lenSq * (guess * guess)) - 3.0);
            len = (f32) ((double) lenSq * guess);
            inv = 1.0f / len;
        } else {
            inv = 0.0f;
            len = 0.0f;
        }
        dir[0] = dir[0] * inv;
        dir[1] = dir[1] * inv;
        dir[2] = dir[2] * inv;
        stretch = len / 1500.0f;
        if (stretch >= 200.0f) {
            stretch = 200.0f;
        }
        if (stretch <= 0.0f) {
            stretch = 0.0f;
        }
        up[0] = 0.0f;
        up[1] = 1.0f;
        up[2] = 0.0f;
        scaleZ = M2C_FIELD(*var_r31, f32 *, 0x30) * (0.01f + stretch);
        scaleXY = M2C_FIELD(*var_r31, f32 *, 0x30) * (M2C_FIELD(*var_r31, f32 *, 0x34) / 0.35f);
        KDMath_BuildMatrixFromFwd(&sp60, *((MKVector3 *) dir), (MKVector3 *) up);
        scl[0] = scaleXY;
        scl[1] = scaleXY;
        scl[2] = scaleZ;
        sp60.Scale3x3(&sp60, *((MKVector3 *) scl));
        temp_r3_304 = *var_r31;
        sp60.unk30 = M2C_FIELD(temp_r3_304, f32 *, 0x0);
        sp60.unk34 = M2C_FIELD(temp_r3_304, f32 *, 0x4);
        sp60.unk38 = M2C_FIELD(temp_r3_304, f32 *, 0x8);
        sp60.unk3C = 1.0f;
        if (M2C_FIELD(temp_r3_304, u8 *, 0x38) == 0) {
            MKModel_SetWorldMatrix(this->unk54, sp60);
            MKModel_Draw(this->unk54, NULL);
        } else {
            MKModel_SetWorldMatrix(this->unk58, sp60);
            MKModel_Draw(this->unk58, NULL);
        }
        var_r31 += 1;
    }
}

void ElectricSparks::Update() {
    void **var_r6;
    void **temp_r4;
    void *temp_r4_439;
    void *temp_r5;
    f32 life;
    f32 dvx;
    f32 dvy;
    f32 dvz;

    var_r6 = (void **) this->unk4C;
    while (var_r6 != NULL && *var_r6 != NULL) {
        temp_r4_439 = *var_r6;
        life = M2C_FIELD(temp_r4_439, f32 *, 0x34) - gUpdateTimeDelta;
        if (life >= 0.35f) {
            life = 0.35f;
        }
        if (life <= 0.0f) {
            life = 0.0f;
        }
        M2C_FIELD(temp_r4_439, f32 *, 0x34) = life;
        if (M2C_FIELD(temp_r4_439, f32 *, 0x34) == 0.0f) {
            temp_r4 = (void **) this->unk4C;
            this->unk4C = (void *) (temp_r4 + 1);
            temp_r5 = *temp_r4;
            *temp_r4 = *var_r6;
            *var_r6 = temp_r5;
        } else {
            M2C_FIELD(temp_r4_439, f32 *, 0x14) = (2.0f * (-980.0f * gUpdateTimeDelta)) + M2C_FIELD(temp_r4_439, f32 *, 0x14);
            dvx = M2C_FIELD(temp_r4_439, f32 *, 0x10) * gUpdateTimeDelta;
            dvy = M2C_FIELD(temp_r4_439, f32 *, 0x14) * gUpdateTimeDelta;
            dvz = M2C_FIELD(temp_r4_439, f32 *, 0x18) * gUpdateTimeDelta;
            M2C_FIELD(temp_r4_439, f32 *, 0x0) = M2C_FIELD(temp_r4_439, f32 *, 0x0) + dvx;
            M2C_FIELD(temp_r4_439, f32 *, 0x4) = M2C_FIELD(temp_r4_439, f32 *, 0x4) + dvy;
            M2C_FIELD(temp_r4_439, f32 *, 0x8) = M2C_FIELD(temp_r4_439, f32 *, 0x8) + dvz;
        }
        var_r6 += 1;
    }
}

void ElectricSparks::Init() {
    s32 var_ctr_476;
    void *temp_r3_478;
    void *temp_r4_484;
    void *var_r3_463;
    void *var_r5_472;

    MKProp::Init();
    if (MKHeap::Current() != NULL) {
        var_r3_463 = ((MKHeap *) (MKHeap::Current()))->Alloc(0x1A98, NULL, 0);
    } else {
        var_r3_463 = malloc(0x1A98);
    }
    this->unk4C = var_r3_463;
    var_r5_472 = this->unk4C;
    this->unk4C = ((u8 *) var_r5_472) + 0x1900;
    M2C_FIELD(var_r5_472, s32 *, 0x1900) = 0;
    var_ctr_476 = 0x64;
    do {
        temp_r3_478 = this->unk4C;
        this->unk4C = ((u8 *) temp_r3_478) + 4;
        M2C_FIELD(temp_r3_478, void **, 4) = var_r5_472;
        var_r5_472 = ((u8 *) var_r5_472) + 0x40;
        var_ctr_476 -= 1;
    } while (var_ctr_476 != 0);
    temp_r4_484 = this->unk4C;
    this->unk4C = ((u8 *) temp_r4_484) + 4;
    M2C_FIELD(temp_r4_484, void **, 4) = NULL;
    this->unk50 = (MKMaterial *) (MKMaterial_Create("fx_363"));
    this->unk54 = MKModel_Create("FX0017_Spark", NULL, 2, NULL);
    this->unk58 = MKModel_Create("FX0041_SparksPurple", NULL, 2, NULL);
}
