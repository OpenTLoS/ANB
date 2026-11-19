#include "spyro/source/CharacterBodyFX.h"
#include "common/Source/Animation.h"
#include "common/Source/MKAnimScript.h"
#include "common/Source/MKAttachment.h"
#include "common/Source/MKDistanceLevelChunk.h"
#include "common/Source/MKHeap.h"
#include "common/Source/MKModel.h"
#include "common/Source/MKProp.h"
#include "common/Source/MKResource.h"
#include "common/Source/MKSoftBody.h"
#include "common/Source/MKVector3.h"
#include "common/Source/MKVector4.h"
#include "common/Source/Matrix.h"
#include "spyro/source/Level.h"
#include "common/Source/StdMath.h"
#include "spyro/source/Tools.h"
#include <m2c_macros.h>

extern "C" M2C_UNK free(CharacterBodyFX ***);                  /* extern */
extern "C" CharacterBodyFX ***malloc(s32);                     /* extern */
extern M2C_UNK gEmptyPtrListDL;
extern s32 gViewSeed;

void CharacterBodyFX::SetDataActive(bool arg0) {
    s32 i;
    s32 off;

    this->unk10 = arg0;
    if (this->unk10 == 0 && this->unk8 != NULL && this->unk4 != 0) {
        i = 0;
        off = 0;
        while (i < this->unk8->unk4) {
            ((u8 *) this->unk4)[off + 0x60] = 0;
            i += 1;
            off += 0x70;
        }
    }
}

void CharacterBodyFXManager::DestroyInstance(CharacterBodyFX *arg0) {
    CharacterBodyFX ***temp_r4_54;
    CharacterBodyFX ***var_r5_48;
    CharacterBodyFX **temp_r3_57;
    CharacterBodyFX **temp_r4_67;

    if (arg0 != NULL) {
        var_r5_48 = this->unk0;
loop_5:
        if (var_r5_48 != NULL) {
            temp_r4_67 = *var_r5_48;
            if (temp_r4_67 != NULL) {
                if ((CharacterBodyFX *) *temp_r4_67 == arg0) {
                    temp_r4_54 = this->unk0;
                    this->unk0 = temp_r4_54 + 4;
                    temp_r3_57 = *temp_r4_54;
                    *temp_r4_54 = *var_r5_48;
                    *var_r5_48 = temp_r3_57;
                } else {
                    var_r5_48 += 4;
                    goto loop_5;
                }
            }
        }
        arg0->Deinit();
        operator delete(arg0);
    }
}

extern char __vt__15CharacterBodyFX[];
extern char __vt__19CharacterIceCubesFX[];
extern char __vt__15CharacterGlowFX[];
extern char __vt__14CharacterZapFX[];
extern char __vt__15CharacterFireFX[];
extern char __vt__15CharacterDojoFX[];
CharacterBodyFX *CharacterBodyFXManager::CreateInstance(int arg0) {
    void *operator new(unsigned long, const char *, int);
    CharacterBodyFX ***pool;
    CharacterBodyFX *temp_r3;
    CharacterBodyFX *var_r30;
    void **vt;

    if ((u32) M2C_FIELD(this->unk0, u32 *, -4) == 0U) {
        return NULL;
    }
    var_r30 = NULL;
    switch (arg0) {
    case 0:
        temp_r3 = (CharacterBodyFX *) operator new(0x28U, NULL, 0);
        if (temp_r3 != NULL) {
            M2C_FIELD(temp_r3, void **, 0) = (void *) __vt__15CharacterBodyFX;
            M2C_FIELD(temp_r3, void **, 0) = (void *) __vt__19CharacterIceCubesFX;
        }
        var_r30 = temp_r3;
        vt = *(void ***) temp_r3;
        ((void (*)(CharacterBodyFX *)) vt[2])(temp_r3);
        break;
    case 1:
        temp_r3 = (CharacterBodyFX *) operator new(0x40U, NULL, 0);
        if (temp_r3 != NULL) {
            M2C_FIELD(temp_r3, void **, 0) = (void *) __vt__15CharacterBodyFX;
            M2C_FIELD(temp_r3, void **, 0) = (void *) __vt__15CharacterGlowFX;
        }
        var_r30 = temp_r3;
        vt = *(void ***) temp_r3;
        ((void (*)(CharacterBodyFX *)) vt[2])(temp_r3);
        break;
    case 2:
        temp_r3 = (CharacterBodyFX *) operator new(0x58U, NULL, 0);
        if (temp_r3 != NULL) {
            M2C_FIELD(temp_r3, void **, 0) = (void *) __vt__15CharacterBodyFX;
            M2C_FIELD(temp_r3, void **, 0) = (void *) __vt__14CharacterZapFX;
        }
        var_r30 = temp_r3;
        vt = *(void ***) temp_r3;
        ((void (*)(CharacterBodyFX *)) vt[2])(temp_r3);
        break;
    case 3:
        temp_r3 = (CharacterBodyFX *) operator new(0x24U, NULL, 0);
        if (temp_r3 != NULL) {
            M2C_FIELD(temp_r3, void **, 0) = (void *) __vt__15CharacterBodyFX;
            M2C_FIELD(temp_r3, void **, 0) = (void *) __vt__15CharacterFireFX;
        }
        var_r30 = temp_r3;
        vt = *(void ***) temp_r3;
        ((void (*)(CharacterBodyFX *)) vt[2])(temp_r3);
        break;
    case 4:
        temp_r3 = (CharacterBodyFX *) operator new(0x30U, NULL, 0);
        if (temp_r3 != NULL) {
            M2C_FIELD(temp_r3, void **, 0) = (void *) __vt__15CharacterBodyFX;
            M2C_FIELD(temp_r3, void **, 0) = (void *) __vt__15CharacterDojoFX;
        }
        var_r30 = temp_r3;
        vt = *(void ***) temp_r3;
        ((void (*)(CharacterBodyFX *)) vt[2])(temp_r3);
        break;
    }
    if (var_r30 != NULL) {
        /* One element of CharacterBodyFX*** is 4 bytes: asm subi r3, r3, 4. */
        pool = this->unk0 - 1;
        this->unk0 = pool;
        **pool = var_r30;
    }
    return var_r30;
}

void CharacterBodyFXManager::Deinit() {
    CharacterBodyFX ***var31;
    CharacterBodyFX ***r3;
    CharacterBodyFX ***slot;
    CharacterBodyFX **entry;

    var31 = this->unk0;
    while (var31 != NULL && *var31 != NULL) {
        (**var31)->Deinit();
        operator delete(**var31);
        var31 += 1;
    }
    while (*this->unk0 != NULL) {
        this->unk0 += 1;
    }
    var31 = this->unk0;
    slot = this->unk0;
    r3 = this->unk0;
    r3 -= 1;
    entry = *r3;
    while (entry != NULL) {
        if ((u32) entry < (u32) var31) {
            var31 = (CharacterBodyFX ***) entry;
        }
        r3 -= 1;
        entry = *r3;
    }
    if ((u32) r3 != (u32) &gEmptyPtrListDL) {
        while (*slot != NULL) {
            if ((u32) *slot < (u32) var31) {
                var31 = (CharacterBodyFX ***) *slot;
            }
            slot += 1;
        }
        if (MKHeap::Current() != NULL) {
            ((MKHeap *) (MKHeap::Current()))->Free(var31, NULL, 0);
        } else {
            free(var31);
        }
    }
    this->unk0 = NULL;
}

void CharacterBodyFXManager::Draw() {
    CharacterBodyFX ***var_r31_322;
    CharacterBodyFX **temp_r3_334;
    CharacterBodyFX *temp_r3_325;

    var_r31_322 = this->unk0;
loop_2:
    if (var_r31_322 != NULL) {
        temp_r3_334 = *var_r31_322;
        if (temp_r3_334 != NULL) {
            temp_r3_325 = *temp_r3_334;
            temp_r3_325->Draw();
            var_r31_322 += 4;
            goto loop_2;
        }
    }
}

void CharacterBodyFXManager::Update() {
    CharacterBodyFX ***var_r31_352;
    CharacterBodyFX **temp_r3_364;
    CharacterBodyFX *temp_r3_355;

    var_r31_352 = this->unk0;
loop_2:
    if (var_r31_352 != NULL) {
        temp_r3_364 = *var_r31_352;
        if (temp_r3_364 != NULL) {
            temp_r3_355 = *temp_r3_364;
            temp_r3_355->Update();
            var_r31_352 += 4;
            goto loop_2;
        }
    }
}

void CharacterBodyFXManager::Init() {
    CharacterBodyFX ***temp_r3_405;
    CharacterBodyFX ***temp_r3_411;
    CharacterBodyFX ***var_r3_390;
    CharacterBodyFX ***var_r5_399;
    s32 var_ctr_403;

    if (MKHeap::Current() != NULL) {
        var_r3_390 = (CharacterBodyFX ***) (((MKHeap *) (MKHeap::Current()))->Alloc(0x648, NULL, 0));
    } else {
        var_r3_390 = malloc(0x648);
    }
    this->unk0 = var_r3_390;
    var_r5_399 = this->unk0;
    this->unk0 = var_r5_399 + 0x320;
    M2C_FIELD(var_r5_399, s32 *, 0x320) = 0;
    var_ctr_403 = 0xC8;
    do {
        temp_r3_405 = this->unk0;
        this->unk0 = temp_r3_405 + 4;
        M2C_FIELD(temp_r3_405, CharacterBodyFX ****, 4) = var_r5_399;
        var_r5_399 += 4;
        var_ctr_403 -= 1;
    } while (var_ctr_403 != 0);
    temp_r3_411 = this->unk0;
    this->unk0 = temp_r3_411 + 4;
    M2C_FIELD(temp_r3_411, CharacterBodyFX ****, 4) = NULL;
}

void *CharacterBodyFX::GetRandomNode(CBFXNode *arg0) {
    s32 idx;
    s32 node;
    s32 r;

    if (this->unk8 == NULL) {
        return NULL;
    }
    r = MKRand_Int((int *) &gViewSeed, 0, this->unk8->unk4 - 1);
    node = r;
    if ((u8 *) this->unk4 + r * 0x70 == (u8 *) arg0 && r > 0) {
        node = r - 1;
    }
    idx = node * 0x70;
    if (((u8 *) this->unk4)[idx + 0x60] == 0 || this->unk10 == 0) {
        this->CalculateNodeData(node);
    }
    return (void *) ((u8 *) this->unk4 + idx);
}

void CharacterBodyFX::Deinit() {
    s32 temp_r31_483;

    temp_r31_483 = this->unk4;
    if (((u32) temp_r31_483 != 0U) && ((u8) this->unk11 == 0)) {
        if (MKHeap::Current() != NULL) {
            ((MKHeap *) (MKHeap::Current()))->Free((void *) temp_r31_483, NULL, 0);
        } else {
            free((CharacterBodyFX ***) temp_r31_483);
        }
    }
    this->unk4 = 0;
}

void CharacterBodyFX::Draw() {

}

void CharacterBodyFX::Update() {
    if ((u8) this->unk10 != 0) {
        CalculateNodeData(-1);
    }
}

void CharacterBodyFX::CalculateNodeData(int arg0) {
    MKVector3 operator*(float, const MKVector3 &);
    CharacterBodyFXData *data;
    u8 *nodes;
    u8 *node;
    void *p;
    MKVector3 *rows;
    Matrix mtx;
    MKVector3 pos;
    MKVector3 vD;
    MKVector3 vB;
    MKVector3 vC;
    MKVector3 sumA;
    MKVector3 sumB;
    MKVector3 sumC;
    Animation *anim;
    const Matrix *world;
    short animIdx;
    s32 count;
    s32 idx;
    s32 off;

    data = this->unk8;
    if (data == NULL) {
        return;
    }
    nodes = (u8 *) this->unk4;
    count = data->unk4;
    idx = 0;
    if (arg0 != -1) {
        idx = arg0;
        count = arg0 + 1;
    }
    off = idx * 0x70;
    for (; idx < count; idx++, off += 0x70) {
        node = nodes + off;
        p = *(void **) node;
        if (M2C_FIELD(p, s32 *, 8) != 0xFFFF) {
            mtx = Matrix::identity;
            if (M2C_FIELD(p, s32 *, 0) == 0) {
                MKModel_CalculateNodeWorldPosition(this->unkC, M2C_FIELD(p, s32 *, 8), &pos);
                anim = MKModel_GetAnimation(this->unkC);
                world = (const Matrix *) MKModel_GetWorldMatrix(this->unkC);
                animIdx = (short) M2C_FIELD(p, s32 *, 8);
                anim->CalculateMatrices(&mtx, 1, &animIdx, world);
            } else {
                MKModel_CalculateRefPointWorldPosition(this->unkC, M2C_FIELD(p, s32 *, 8), &pos);
            }
            node[0x60] = 1;
            *(Matrix *) (node + 0x20) = mtx;
            rows = (MKVector3 *) &mtx;
            vD = M2C_FIELD(p, f32 *, 0x28) * rows[2];
            vB = M2C_FIELD(p, f32 *, 0x24) * rows[1];
            vC = M2C_FIELD(p, f32 *, 0x20) * rows[0];
            sumA = pos + vC;
            sumB = sumA + vB;
            sumC = sumB + vD;
            *(MKVector3 *) (node + 0x8) = sumC;
        }
    }
}

void CharacterBodyFX::InitData(CharacterBodyFXData *arg0, MKModel *arg1, CBFXNode *arg2) {
    s32 size;
    s32 i;
    s32 off;
    s32 src;
    void *mem;

    this->unkC = arg1;
    if (arg0->unk4 == 0) {
        this->unk8 = NULL;
        return;
    }
    this->unk8 = arg0;
    if (arg2 == NULL) {
        this->unk11 = 0;
        size = this->unk8->unk4 * 0x70;
        if (MKHeap::Current() != NULL) {
            mem = ((MKHeap *) (MKHeap::Current()))->Alloc(size, NULL, 0);
        } else {
            mem = malloc(size);
        }
        this->unk4 = (s32) mem;
        src = 0;
        i = 0;
        off = 0;
        while (i < this->unk8->unk4) {
            *(s32 *) ((u8 *) this->unk4 + off) = (s32) this->unk8->unk0 + src;
            ((u8 *) this->unk4)[off + 0x60] = 0;
            ((Matrix *) ((u8 *) this->unk4 + off + 0x20))->SetIdentity();
            *(f32 *) ((u8 *) this->unk4 + off + 8) = 0.0f;
            *(f32 *) ((u8 *) this->unk4 + off + 12) = 0.0f;
            *(f32 *) ((u8 *) this->unk4 + off + 16) = 0.0f;
            i += 1;
            off += 0x70;
            src += 0x30;
        }
        return;
    }
    this->unk11 = 1;
    this->unk4 = (s32) arg2;
}

void CharacterBodyFX::Init() {
    this->unk4 = 0;
    this->unk10 = 0;
    this->unk11 = 0;
}

void CharacterBodyFXData::Deinit() {

}

void CharacterBodyFXData::Init(CharacterBodyFxInit *arg0, int arg1, MKAnimScript *arg2) {
    s32 off;
    s32 i;
    u8 *entry;

    i = 0;
    off = 0;
    this->unk0 = arg0;
    this->unk4 = arg1;
    while (i < this->unk4) {
        entry = (u8 *) this->unk0 + off;
        if (*(s32 *) entry == 0) {
            *(s32 *) ((u8 *) this->unk0 + off + 8) = (u16) Tools_GetMatchingNodeIndex(arg2->unk8, *(char **) (entry + 4));
        } else {
            *(s32 *) ((u8 *) this->unk0 + off + 8) = (u16) Tools_GetMatchingRefPointIndex(arg2->unk8, *(char **) (entry + 4));
        }
        i += 1;
        off += 0x30;
    }
}
