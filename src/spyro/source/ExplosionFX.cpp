#include "spyro/source/ExplosionFX.h"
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
#include "common/Source/MKView.h"
#include "common/Source/StdMath.h"
#include "common/gc/MKMaterial_GC.h"
#include "common/gc/MKPrimitive_GC.h"
#include "spyro/source/KDMath.h"
#include <m2c_macros.h>

extern "C" M2C_UNK free(Matrix **);                            /* extern */
extern "C" Matrix **malloc(M2C_UNK);                           /* extern */
extern M2C_UNK gEmptyPtrListDL;
extern f32 gUpdateTimeDelta;
extern s32 gViewSeed;

void ExplosionFX::CreateShockwave(const MKVector3 &arg0, const MKVector3 &arg1, float arg2) {
    f64 sp20;
    f64 sp18;
    f32 sp10;
    f32 spC;
    f32 sp8;
    Matrix **temp_r6_46;
    Matrix **temp_r6_50;
    Matrix *temp_r31_56;

    temp_r6_46 = this->unk58;
    if ((u32) M2C_FIELD(temp_r6_46, u32 *, -4) != 0U) {
        temp_r6_50 = temp_r6_46 - 4;
        this->unk58 = temp_r6_50;
        temp_r31_56 = *temp_r6_50;
        M2C_FIELD(temp_r31_56, f32 *, 0x40) = 0.0f;
        M2C_FIELD(temp_r31_56, f32 *, 0x44) = arg2;
        M2C_STRUCT_COPY(temp_r31_56, &Matrix::identity, 0x40);
        sp10 = 0.0f;
        sp8 = 0.0f;
        spC = 1.0f;
        sp20 = (f64) sp10;
        sp18 = (f64) sp8;
        KDMath_BuildMatrixFromFwd(temp_r31_56, arg1, (MKVector3 *) &sp18);
        temp_r31_56->unk30 = arg0.unk0;
        temp_r31_56->unk34 = arg0.unk4;
        temp_r31_56->unk38 = arg0.unk8;
        temp_r31_56->unk3C = 1.0f;
    }
}

void ExplosionFX::CreateTendril(const MKVector3 &arg0, float arg1) {
    Matrix **temp_r5_104;
    Matrix **temp_r5_108;
    Matrix *temp_r31_113;

    temp_r5_104 = this->unk50;
    if ((u32) M2C_FIELD(temp_r5_104, u32 *, -4) != 0U) {
        temp_r5_108 = temp_r5_104 - 4;
        this->unk50 = temp_r5_108;
        temp_r31_113 = *temp_r5_108;
        temp_r31_113->unk14 = 0.0f;
        temp_r31_113->unk18 = arg1;
        M2C_FIELD(temp_r31_113, f64 *, 0) = (f64) M2C_FIELD(&arg0, f64 *, 0);
        M2C_FIELD(temp_r31_113, f64 *, 8) = (f64) M2C_FIELD(&arg0, f64 *, 8);
        temp_r31_113->unk10 = MKRand_Float((int *) &gViewSeed, -3.1415927f, 3.1415927f);
    }
}

void ExplosionFX::Deinit() {
    MKMaterial *temp_r3_181;
    MKMaterial *temp_r3_228;
    Matrix **var_r30_140;
    Matrix **var_r30_187;
    Matrix **var_r3_141;
    Matrix **var_r3_188;
    Matrix **var_r4_139;
    Matrix **var_r4_186;
    Matrix *temp_r0_144;
    Matrix *temp_r0_163;
    Matrix *temp_r0_191;
    Matrix *temp_r0_210;
    u32 temp_r0_149;
    u32 temp_r0_196;

    var_r4_139 = this->unk50;
    var_r30_140 = var_r4_139;
    var_r3_141 = var_r4_139;
    goto cond_3;
body_3:
    temp_r0_144 = *var_r3_141;
    if ((u32) temp_r0_144 < (u32) var_r30_140) {
        var_r30_140 = (Matrix **) temp_r0_144;
    }
cond_3:
    var_r3_141 -= 1;
    temp_r0_149 = (u32) *var_r3_141;
    if (temp_r0_149 != 0U) {
        goto body_3;
    }
    if (var_r3_141 != (Matrix **) &gEmptyPtrListDL) {
        goto cond_9;
    body_9:
        if ((u32) temp_r0_163 < (u32) var_r30_140) {
            var_r30_140 = (Matrix **) temp_r0_163;
        }
        var_r4_139 += 1;
    cond_9:
        temp_r0_163 = *var_r4_139;
        if (temp_r0_163 != NULL) {
            goto body_9;
        }
        if (MKHeap::Current() != NULL) {
            ((MKHeap *) (MKHeap::Current()))->Free(var_r30_140, NULL, 0);
        } else {
            free(var_r30_140);
        }
    }
    this->unk50 = NULL;
    temp_r3_181 = this->unk4C;
    if (temp_r3_181 != NULL) {
        MKMaterial_Destroy(temp_r3_181);
    }
    var_r4_186 = this->unk58;
    var_r30_187 = var_r4_186;
    var_r3_188 = var_r4_186;
    goto cond_18;
body_18:
    temp_r0_191 = *var_r3_188;
    if ((u32) temp_r0_191 < (u32) var_r30_187) {
        var_r30_187 = (Matrix **) temp_r0_191;
    }
cond_18:
    var_r3_188 -= 1;
    temp_r0_196 = (u32) *var_r3_188;
    if (temp_r0_196 != 0U) {
        goto body_18;
    }
    if (var_r3_188 != (Matrix **) &gEmptyPtrListDL) {
        goto cond_24;
    body_24:
        if ((u32) temp_r0_210 < (u32) var_r30_187) {
            var_r30_187 = (Matrix **) temp_r0_210;
        }
        var_r4_186 += 1;
    cond_24:
        temp_r0_210 = *var_r4_186;
        if (temp_r0_210 != NULL) {
            goto body_24;
        }
        if (MKHeap::Current() != NULL) {
            ((MKHeap *) (MKHeap::Current()))->Free(var_r30_187, NULL, 0);
        } else {
            free(var_r30_187);
        }
    }
    this->unk58 = NULL;
    temp_r3_228 = this->unk54;
    if (temp_r3_228 != NULL) {
        MKMaterial_Destroy(temp_r3_228);
    }
    MKProp::Deinit();
}

void ExplosionFX::DrawShockwaves() {
    MKVector3 vA;
    MKVector3 vB;
    MKVector3 negA;
    MKVector3 negB;
    MKVector4 color;
    MKVector3 p0;
    MKVector3 p1;
    MKVector3 p2;
    MKVector3 p3;
    Matrix **var;
    f32 t;
    f32 size;
    f32 scale;

    vA.unk0 = 1.0f;
    vA.unk4 = 0.0f;
    vA.unk8 = 0.0f;
    vB.unk0 = 0.0f;
    vB.unk4 = 1.0f;
    vB.unk8 = 0.0f;
    negA.unk0 = -vA.unk0;
    negA.unk4 = -vA.unk4;
    negA.unk8 = -vA.unk8;
    negB.unk0 = -vB.unk0;
    negB.unk4 = -vB.unk4;
    negB.unk8 = -vB.unk8;

    MKMaterial_SetMaterial(this->unk54);
    MKPrimitive(0xC, 0x10);

    var = this->unk58;
    while (var != NULL && *var != NULL) {
        t = M2C_FIELD(*var, f32 *, 0x40) / 0.5f;
        size = (1500.0f * t) + 500.0f;
        scale = size * M2C_FIELD(*var, f32 *, 0x44);

        p0 = (vB * scale) + (negA * scale);
        p1 = (vB * scale) + (vA * scale);
        p2 = (negB * scale) + (negA * scale);
        p3 = (negB * scale) + (vA * scale);

        color.unk0 = 1.0f - t;
        color.unk4 = 0.8f * (1.0f - t);
        color.unk8 = 0.0f;
        color.unkC = 1.0f;

        MKSetMatrix(*(*var));
        MKBegin(4);
        MKSetColorV(color);
        MKSetTexCoord1F(0.0f, 0.0f);
        MKSetPositionV(p0);
        MKSetColorV(color);
        MKSetTexCoord1F(1.0f, 0.0f);
        MKSetPositionV(p1);
        MKSetColorV(color);
        MKSetTexCoord1F(0.0f, 1.0f);
        MKSetPositionV(p2);
        MKSetColorV(color);
        MKSetTexCoord1F(1.0f, 1.0f);
        MKSetPositionV(p3);
        MKEnd();
        var += 1;
    }
    MKEndPrimitive();
}

void ExplosionFX::DrawTendrils() {
    MKVector3 vA;
    MKVector3 vB;
    MKVector3 negA;
    MKVector3 p0;
    MKVector3 p1;
    MKVector3 p2;
    MKVector3 p3;
    MKVector4 color;
    Matrix **var;
    Matrix *entry;
    Matrix *camera;
    Matrix m;
    Matrix camCopy;
    f32 t;
    f32 sA;
    f32 sB;

    vA.unk0 = 1.0f;
    vA.unk4 = 0.0f;
    vA.unk8 = 0.0f;
    vB.unk0 = 0.0f;
    vB.unk4 = 1.0f;
    vB.unk8 = 0.0f;

    MKMaterial_SetMaterial(this->unk4C);
    MKPrimitive(0xC, 0x10);

    camera = MKView_GetCameraMatrix();

    var = this->unk50;
    while (var != NULL && *var != NULL) {
        entry = *var;

        negA.unk0 = -vA.unk0;
        negA.unk4 = -vA.unk4;
        negA.unk8 = -vA.unk8;

        t = entry->unk14 / 0.5f;
        sA = entry->unk18 * (100.0f * t);
        sB = entry->unk18 * (3.0f * (400.0f * t));

        p0 = (negA * sA) + (vB * sB);
        p1 = (vA * sA) + (vB * sB);
        p2 = negA * sA;
        p3 = vA * sA;

        color.unk0 = 1.0f - t;
        color.unk4 = 1.0f - t;
        color.unk8 = 1.0f - t;
        color.unkC = 1.0f;

        m.SetIdentity();
        m.RotateRoll(&m, entry->unk10);
        camCopy = *camera;
        m.Multiply3x3(&m, &camCopy);
        m.unk30 = entry->unk0;
        m.unk34 = entry->unk4;
        m.unk38 = entry->unk8;
        m.unk3C = 1.0f;

        MKSetMatrix(m);
        MKBegin(4);
        MKSetColorV(color);
        MKSetTexCoord1F(0.0f, 0.0f);
        MKSetPositionV(p0);
        MKSetColorV(color);
        MKSetTexCoord1F(1.0f, 0.0f);
        MKSetPositionV(p1);
        MKSetColorV(color);
        MKSetTexCoord1F(0.0f, 1.0f);
        MKSetPositionV(p2);
        MKSetColorV(color);
        MKSetTexCoord1F(1.0f, 1.0f);
        MKSetPositionV(p3);
        MKEnd();
        var += 1;
    }
    MKEndPrimitive();
}

void ExplosionFX::Draw() {
    DrawTendrils();
    DrawShockwaves();
}

void ExplosionFX::Update() {
    Matrix **temp_r4_862;
    Matrix **temp_r4_891;
    Matrix **var_r6_849;
    Matrix **var_r6_878;
    Matrix *temp_r4_874;
    Matrix *temp_r4_903;
    Matrix *temp_r5_865;
    Matrix *temp_r5_894;

    var_r6_849 = this->unk50;
loop_4:
    if (var_r6_849 != NULL) {
        temp_r4_874 = *var_r6_849;
        if (temp_r4_874 != NULL) {
            temp_r4_874->unk14 += gUpdateTimeDelta;
            if ((*var_r6_849)->unk14 >= 0.5f) {
                temp_r4_862 = this->unk50;
                this->unk50 = temp_r4_862 + 4;
                temp_r5_865 = *temp_r4_862;
                *temp_r4_862 = *var_r6_849;
                *var_r6_849 = temp_r5_865;
            }
            var_r6_849 += 4;
            goto loop_4;
        }
    }
    var_r6_878 = this->unk58;
loop_10:
    if (var_r6_878 != NULL) {
        temp_r4_903 = *var_r6_878;
        if (temp_r4_903 == NULL) {
            return;
        }
        M2C_FIELD(temp_r4_903, f32 *, 0x40) = (f32) (M2C_FIELD(temp_r4_903, f32 *, 0x40) + gUpdateTimeDelta);
        if (M2C_FIELD(*var_r6_878, f32 *, 0x40) >= 0.5f) {
            temp_r4_891 = this->unk58;
            this->unk58 = temp_r4_891 + 4;
            temp_r5_894 = *temp_r4_891;
            *temp_r4_891 = *var_r6_878;
            *var_r6_878 = temp_r5_894;
        }
        var_r6_878 += 4;
        goto loop_10;
    }
}

void ExplosionFX::Init() {
    Matrix **temp_r3_940;
    Matrix **temp_r3_977;
    Matrix **temp_r4_946;
    Matrix **temp_r4_983;
    Matrix **var_r3_925;
    Matrix **var_r3_962;
    Matrix **var_r5_934;
    Matrix **var_r5_971;
    s32 var_ctr_938;
    s32 var_ctr_975;

    MKProp::Init();
    if (MKHeap::Current() != NULL) {
        var_r3_925 = (Matrix **) (((MKHeap *) (MKHeap::Current()))->Alloc(0x170, NULL, 0));
    } else {
        var_r3_925 = malloc(0x170);
    }
    this->unk50 = var_r3_925;
    var_r5_934 = this->unk50;
    this->unk50 = var_r5_934 + 0x140;
    M2C_FIELD(var_r5_934, s32 *, 0x140) = 0;
    var_ctr_938 = 0xA;
    do {
        temp_r3_940 = this->unk50;
        this->unk50 = temp_r3_940 + 4;
        M2C_FIELD(temp_r3_940, Matrix ***, 4) = var_r5_934;
        var_r5_934 += 0x20;
        var_ctr_938 -= 1;
    } while (var_ctr_938 != 0);
    temp_r4_946 = this->unk50;
    this->unk50 = temp_r4_946 + 4;
    M2C_FIELD(temp_r4_946, Matrix ***, 4) = NULL;
    this->unk4C = (MKMaterial *) (MKMaterial_Create("fx_338"));
    if (MKHeap::Current() != NULL) {
        var_r3_962 = (Matrix **) (((MKHeap *) (MKHeap::Current()))->Alloc(0x350, NULL, 0));
    } else {
        var_r3_962 = malloc(0x350);
    }
    this->unk58 = var_r3_962;
    var_r5_971 = this->unk58;
    this->unk58 = var_r5_971 + 0x320;
    M2C_FIELD(var_r5_971, s32 *, 0x320) = 0;
    var_ctr_975 = 0xA;
    do {
        temp_r3_977 = this->unk58;
        this->unk58 = temp_r3_977 + 4;
        M2C_FIELD(temp_r3_977, Matrix ***, 4) = var_r5_971;
        var_r5_971 += 0x50;
        var_ctr_975 -= 1;
    } while (var_ctr_975 != 0);
    temp_r4_983 = this->unk58;
    this->unk58 = temp_r4_983 + 4;
    M2C_FIELD(temp_r4_983, Matrix ***, 4) = NULL;
    this->unk54 = (MKMaterial *) (MKMaterial_Create("FX_007"));
}
