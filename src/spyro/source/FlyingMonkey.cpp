#include "spyro/source/FlyingMonkey.h"
#include "common/Source/Animation.h"
#include "common/Source/Font.h"
#include "common/Source/MKAnimScript.h"
#include "common/Source/MKAttachment.h"
#include "common/Source/MKCollision.h"
#include "common/Source/MKCollisionResult.h"
#include "common/Source/MKDistanceLevelChunk.h"
#include "common/Source/MKFont.h"
#include "common/Source/MKHeap.h"
#include "common/Source/MKMaterial.h"
#include "common/Source/MKModel.h"
#include "common/Source/MKProp.h"
#include "common/Source/MKPtrList.h"
#include "common/Source/MKResource.h"
#include "common/Source/MKSoftBody.h"
#include "common/Source/MKVector3.h"
#include "common/Source/MKVector4.h"
#include "common/Source/Matrix.h"
#include "spyro/source/DialogBox.h"
#include "spyro/source/EventMessage.h"
#include "spyro/source/FireAndIceFX.h"
#include "spyro/source/Game.h"
#include "spyro/source/GameProp.h"
#include "spyro/source/HeroInterface.h"
#include "spyro/source/KDFaderObject.h"
#include "spyro/source/KDMatrixProperty.h"
#include "spyro/source/KDMatrixRefProperty.h"
#include "spyro/source/KDPositionProperty.h"
#include "spyro/source/KDProp.h"
#include "spyro/source/KDPropEx.h"
#include "spyro/source/KDProperty.h"
#include "spyro/source/KDSound.h"
#include "spyro/source/KDSoundTools.h"
#include "spyro/source/Level.h"
#include "spyro/source/Projectile.h"
#include "spyro/source/TargetManager.h"
#include "unplaced_templates.h"
#include "unplaced_enums.h"
#include "common/Source/StdMath.h"
#include "spyro/source/KDMath.h"
#include "spyro/source/KDRandom.h"
#include "spyro/source/Tools.h"
#include <m2c_macros.h>

extern f32 gUpdateTimeDelta;
extern s32 gViewSeed;
extern GameGlobals gb;
extern MKPropDescriptor *pFlyingMonkeyDescriptor;

void FlyingMonkey::FireAtTarget(const MKVector3 &arg0, const MKVector3 &arg1, float arg2, MKProp *arg3, int arg4, int arg5) {
    s32 temp_r31_49;

    Projectile::FireAtTarget(arg0, arg1, arg2, arg3, arg4, arg5);
    temp_r31_49 = MKRand_Int((int *) &gViewSeed, 0, 6);
    this->unk80->SetAnim(M2C_FIELD((checked_cast<FlyingMonkeyDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0) + (temp_r31_49 * 4)), MKAnim **, 0xF0), 1.0f, 0.0f, 0, -1);
    this->unk140 = 4.0f;
}

void FlyingMonkey::Fire(const MKVector3 &arg0, const MKVector3 &arg1, MKProp *arg2, int arg3, int arg4) {
    s32 temp_r31_83;

    Projectile::Fire(arg0, arg1, arg2, arg3, arg4);
    temp_r31_83 = MKRand_Int((int *) &gViewSeed, 0, 6);
    this->unk80->SetAnim(M2C_FIELD((checked_cast<FlyingMonkeyDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0) + (temp_r31_83 * 4)), MKAnim **, 0xF0), 1.0f, 0.0f, 0, -1);
    this->unk140 = 4.0f;
}

#if 0 // DRAFT: illegal explicit conversion from 'MKVector3' to 'double'
void *FlyingMonkey::Update() {
    MKCollisionResult sp220;
    Matrix sp1E0;
    Matrix sp1A0;
    MKVector3 sp188;
    f64 sp180;
    f64 sp178;
    f64 sp170;                                      /* compiler-managed */
    f64 sp168;                                      /* compiler-managed */
    f64 sp160;
    f64 sp158;
    MKVector3 sp148;
    f64 sp140;
    f64 sp138;
    f64 sp130;
    f64 sp128;
    f64 sp120;
    f64 sp118;
    f64 sp110;
    f64 sp108;
    f64 sp100;
    f64 spF8;
    f64 spF0;
    f64 spE8;
    MKVector3 spD8;
    f64 spD0;
    f64 spC8;
    f64 spC0;
    f64 spB8;
    f32 spB0;
    f64 spA8;
    f32 spA0;
    f64 sp98;
    f32 sp90;
    f64 sp88;
    f32 sp80;
    f64 sp78;
    f32 sp70;
    f32 sp6C;
    f32 sp68;
    f32 sp60;
    f32 sp5C;
    f32 sp58;
    f32 sp50;
    f32 sp4C;
    f32 sp48;
    f32 sp40;
    f64 sp38;
    f32 sp30;
    f64 sp28;
    f32 sp20;
    f64 sp18;
    f32 sp14;
    f32 sp10;
    s32 sp8;
    f32 var_f4_284;
    f32 var_f5_305;
    f64 temp_f0_171;
    f64 temp_f0_182;
    f64 temp_f0_229;
    f64 temp_f0_242;
    f64 temp_f0_414;
    f64 temp_f0_454;
    f64 temp_f0_465;
    f64 temp_f1_310;
    f64 temp_f1_316;
    f64 temp_f1_320;
    s32 temp_r3_339;
    s32 var_r0_349;
    u32 var_r3_207;
    u8 temp_r3_159;
    void *temp_r3_236;
    void *temp_r4_129;

    if ((s32 *) this->unk138 != NULL) {
        temp_r4_129 = checked_cast<FlyingMonkeyDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
        sp8 = 1;
        ((KDSoundFader *) this->unk138)->Update(M2C_FIELD(temp_r4_129, s32 *, 0xE8), 1U, ((u8) this->unk14C >> 4U) & 1, (MKProp *) this, NULL, 0U, -1, M2C_ERROR(/* Unable to find stack arg 0x0 in block */));
    }
    this->unk140 -= gUpdateTimeDelta;
    if (this->unk140 <= 0.0f) {
        this->unk140 = 0.0f;
        Disable();
    } else {
        temp_r3_159 = this->unk14C;
        if (((temp_r3_159 >> 7U) & 1) && ((temp_r3_159 >> 6U) & 1)) {
            MKModel_CalculateCentre(this->unk4, &sp188);
            temp_f0_171 = this->unkC8 * (f64) gUpdateTimeDelta;
            spA8 = temp_f0_171;
            sp138 = temp_f0_171;
            spB0 = M2C_FIELD(this, f32 *, 0xD0) * gUpdateTimeDelta;
            sp140 = (f64) spB0;
            temp_f0_182 = M2C_BITWISE(f64, sp188) + temp_f0_171;
            sp98 = temp_f0_182;
            sp178 = temp_f0_182;
            spA0 = sp188.unk8 + (f32) sp140;
            sp180 = (f64) spA0;
            if (MKCollision_SweepSphereCollide(sp188, *((MKVector3 *) &sp178), 120.00001f, &sp220, (MKCollisionMode) 7, 0) != 0) {
                if ((sp220.unk50 != 0) && (sp220.unk48 != NULL) && (var_r3_207 = M2C_FIELD(sp220.unk48, u32 *, 8), ((var_r3_207 == 0U) == 0))) {

                } else {
                    var_r3_207 = 0U;
                }
                if (var_r3_207 != (MKProp *) this->unk130) {
                    Collided(sp220);
                } else {
                    goto block_14;
                }
            } else {
block_14:
                temp_f0_229 = this->unkC8 * (f64) gUpdateTimeDelta;
                sp88 = temp_f0_229;
                sp118 = temp_f0_229;
                temp_r3_236 = ((u8 *) this->unk8) + 0x30;
                sp90 = M2C_FIELD(this, f32 *, 0xD0) * gUpdateTimeDelta;
                sp120 = (f64) sp90;
                temp_f0_242 = M2C_FIELD(temp_r3_236, f64 *, 0) + temp_f0_229;
                sp78 = temp_f0_242;
                sp128 = temp_f0_242;
                sp80 = M2C_FIELD(temp_r3_236, f32 *, 8) + (f32) sp120;
                sp130 = (f64) sp80;
                MKModel_SetPosition(this->unk4, *((MKVector3 *) &sp128));
            }
            M2C_FIELD(this, f32 *, 0xCC) = (f32) ((-1960.0f * gUpdateTimeDelta) + M2C_FIELD(this, f32 *, 0xCC));
        }
    }
    if (MKModel_GetAttachment(this->unk4) != NULL) {
        MKModel_GetWorldMatrixWithAttachment(this->unk4, &sp1E0);
    } else {
        M2C_STRUCT_COPY((s32) &sp1A0.unk3C + 4, MKModel_GetWorldMatrix(this->unk4) - 4 + 4, 0x40);
    }
    var_f4_284 = 0.0f;
    sp70 = 0.0f;
    sp68 = 0.0f;
    sp6C = 1.0f;
    sp160 = (f64) sp70;
    sp158 = (f64) sp68;
    sp168 = this->unkC8;
    sp170 = this->unkD0;
    var_f5_305 = ((f32) sp170 * (f32) sp170) + (((f32) sp168 * (f32) sp168) + ((*(f32 *) ((u8 *) &sp160 + 0xc)) * (*(f32 *) ((u8 *) &sp160 + 0xc))));
    if (var_f5_305 > 0.000001f) {
        if (var_f5_305 > 0.0f) {
            temp_f1_310 = __frsqrte(var_f5_305);
            temp_f1_316 = 0.5 * temp_f1_310 * -(((f64) var_f5_305 * (temp_f1_310 * temp_f1_310)) - 3.0);
            temp_f1_320 = 0.5 * temp_f1_316 * -(((f64) var_f5_305 * (temp_f1_316 * temp_f1_316)) - 3.0);
            var_f5_305 = (f32) ((f64) var_f5_305 * (0.5 * temp_f1_320 * -(((f64) var_f5_305 * (temp_f1_320 * temp_f1_320)) - 3.0)));
        } else if (var_f5_305 < M2C_BITWISE(f32, 0.0)) {
            var_f5_305 = __float_nan;
        } else {
            sp10 = var_f5_305;
            temp_r3_339 = M2C_BITWISE(s32, sp10) & 0x7F800000;
            switch (temp_r3_339) {                  /* irregular */
            case 0x7F800000:
                if (M2C_BITWISE(s32, sp10) & 0x7FFFFF) {
                    var_r0_349 = 1;
                } else {
                    var_r0_349 = 2;
                }
                break;
            case 0x0:
                if (M2C_BITWISE(s32, sp10) & 0x7FFFFF) {
                    var_r0_349 = 5;
                } else {
                    var_r0_349 = 3;
                }
                break;
            default:
                var_r0_349 = 4;
                break;
            }
            if (var_r0_349 == 1) {
                var_f5_305 = __float_nan;
            }
        }
        var_f4_284 = 1.0f / var_f5_305;
    } else {
        var_f5_305 = 0.0f;
    }
    sp168 = (f32) sp168 * var_f4_284;
    (*(f32 *) ((u8 *) &sp160 + 0xc)) *= var_f4_284;
    sp170 = (f32) sp170 * var_f4_284;
    if (var_f5_305 != 0.0f) {
        KDMath_BuildMatrixFromFwd(&sp1A0, *((MKVector3 *) &sp168), (MKVector3 *) &sp158);
        sp1A0.unk30 = sp1E0.unk30;
        sp1A0.unk34 = sp1E0.unk34;
        sp1A0.unk38 = sp1E0.unk38;
        sp1A0.unk3C = 1.0f;
        MKModel_SetWorldMatrix(this->unk4, sp1A0);
    }
    MKModel_CalculateRefPointWorldPosition(this->unk4, M2C_FIELD(checked_cast<FlyingMonkeyDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0), s32 *, 0x108), &sp148);
    temp_f0_414 = sp1E0.unk20 * 5.5769738e-315;
    sp18 = temp_f0_414;
    sp108 = temp_f0_414;
    sp20 = sp1E0.unk28 * 200.0f;
    sp110 = (f64) sp20;
    sp148 = M2C_BITWISE(f64, sp148) + temp_f0_414;
    sp60 = -1.0f;
    sp50 = 1.0f;
    sp58 = -1.0f;
    sp5C = -1.0f;
    sp48 = 1.0f;
    sp4C = 1.0f;
    sp148.unk8 += (f32) sp110;
    spC8 = (f64) sp58;
    spD0 = (f64) sp60;
    spB8 = (f64) sp48;
    spC0 = (f64) sp50;
    spD8 = KDRand_Vector(*((MKVector3 *) &spC8), *((MKVector3 *) &spB8));
    temp_f0_454 = spD8 * 5.53552857e-315;
    sp38 = temp_f0_454;
    spE8 = temp_f0_454;
    sp40 = spD8.unk8 * 100.0f;
    spF0 = (f64) sp40;
    temp_f0_465 = M2C_BITWISE(f64, sp148) + temp_f0_454;
    sp28 = temp_f0_465;
    spF8 = temp_f0_465;
    sp30 = sp148.unk8 + (f32) spF0;
    sp100 = (f64) sp30;
    sp14 = MKRand_Float((int *) &gViewSeed, 1.0f, 2.5f);
    gb.EmitDust(*((MKVector3 *) &spF8), MKVector3::zero, sp14, 0.0f);
}
#endif

void FlyingMonkey::Collided(MKCollisionResult &arg0) {
    u8 blob48[0x3F];
    u8 blob88[0x52];
    void *var_r31;
    MKProp *temp_r9;
    void *temp_r7;
    f64 temp_f2;
    f64 temp_f3;
    MKVector3 pos;

    Projectile::Collided(arg0);
    var_r31 = NULL;
    if (arg0.unk50 != 0 && arg0.unk48 != NULL) {
        var_r31 = M2C_FIELD(arg0.unk48, void **, 8);
    }
    if (var_r31 != NULL) {
        temp_r9 = this->unk130;
        if (temp_r9 != NULL) {
            if (M2C_FIELD(M2C_FIELD(var_r31, void **, 0), s32 *, 0xC) & 8) {
                temp_r7 = temp_r9->unk8;
                temp_f3 = M2C_FIELD(temp_r7, f64 *, 0x30);
                temp_f2 = M2C_FIELD(temp_r7, f64 *, 0x38);
                M2C_FIELD(blob48, s32 *, 0x00) = 4;
                M2C_FIELD(blob48, s32 *, 0x04) = 0;
                M2C_FIELD(blob48, MKProp **, 0x08) = temp_r9;
                M2C_FIELD(blob48, f64 *, 0x10) = temp_f3;
                M2C_FIELD(blob48, f64 *, 0x18) = temp_f2;
                M2C_FIELD(blob48, f32 *, 0x20) = 10.0f;
                M2C_FIELD(blob48, f32 *, 0x24) = 1.0f;
                M2C_FIELD(blob48, s32 *, 0x28) = 0;
                M2C_FIELD(blob48, s32 *, 0x2C) = -1;
                M2C_FIELD(blob48, s32 *, 0x30) = 0x4000;
                M2C_FIELD(blob48, s32 *, 0x34) = 0;
                M2C_FIELD(blob48, s32 *, 0x38) = 0;
                M2C_FIELD(blob48, u8 *, 0x3C) = 0;
                M2C_FIELD(blob48, u8 *, 0x3D) = 0;
                M2C_FIELD(blob48, u8 *, 0x3E) = 0;
                M2C_FIELD(M2C_FIELD(var_r31, void **, 0x44), M2C_UNK (**)(void *, s32 *, M2C_UNK, M2C_UNK, void *, M2C_UNK, f32, f64, f64), 0x2C)(var_r31, (s32 *) blob48, 0x4000, 4, temp_r7, 0, 10.0f, temp_f2, temp_f3);
            } else {
                M2C_FIELD(blob88, s32 *, 0x00) = 7;
                M2C_FIELD(blob88, s32 *, 0x04) = 0;
                M2C_FIELD(blob88, f64 *, 0x08) = 0.0;
                M2C_FIELD(blob88, f64 *, 0x10) = 0.0;
                M2C_FIELD(blob88, f64 *, 0x18) = M2C_FIELD(&MKVector3::one, f64 *, 0);
                M2C_FIELD(blob88, f64 *, 0x20) = M2C_FIELD(&MKVector3::one, f64 *, 8);
                M2C_FIELD(blob88, s32 *, 0x28) = 1;
                M2C_FIELD(blob88, MKProp **, 0x2C) = temp_r9;
                if (temp_r9 != NULL) {
                    pos = temp_r9->GetPos();
                    M2C_FIELD(blob88, MKVector3 *, 0x30) = pos;
                } else {
                    M2C_FIELD(blob88, f32 *, 0x30) = 0.0f;
                    M2C_FIELD(blob88, f32 *, 0x34) = 0.0f;
                    M2C_FIELD(blob88, f32 *, 0x38) = 0.0f;
                }
                M2C_FIELD(blob88, u8 *, 0x40) = 0;
                M2C_FIELD(blob88, u8 *, 0x41) = 0;
                M2C_FIELD(blob88, u8 *, 0x42) = 1;
                M2C_FIELD(blob88, s32 *, 0x44) = -1;
                M2C_FIELD(blob88, f32 *, 0x48) = 10.0f;
                M2C_FIELD(blob88, s32 *, 0x4C) = 2;
                M2C_FIELD(blob88, u8 *, 0x50) = 0;
                M2C_FIELD(blob88, u8 *, 0x51) = 0;
                M2C_FIELD(M2C_FIELD(var_r31, void **, 0x44), M2C_UNK (**)(void *, s32 *), 0x2C)(var_r31, (s32 *) blob88);
            }
        }
    }
    M2C_FIELD(M2C_FIELD(this, void **, 0x44), M2C_UNK (**)(void *), 0x34)(this);
}

void *FlyingMonkey::CreateInstance() {
    void *temp_r3_648;

    if ((MKPropDescriptor *) pFlyingMonkeyDescriptor != NULL) {
        temp_r3_648 = pFlyingMonkeyDescriptor->CreateInstance();
        if (temp_r3_648 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3_648, void **, 0x44), M2C_UNK (**)(), 0x20)();
            return temp_r3_648;
        }
    }
    return NULL;
}

void FlyingMonkeyDescriptor::LoadDone() {
    s8 *temp_r30_679;
    s8 *temp_r30_695;
    s8 *temp_r30_713;
    s8 *temp_r30_731;
    s8 *temp_r30_749;
    s8 *temp_r30_767;
    void *var_r3_687;
    void *var_r3_705;
    void *var_r3_723;
    void *var_r3_741;
    void *var_r3_759;
    void *var_r3_777;

    GamePropDescriptor::LoadDone();
    pFlyingMonkeyDescriptor = (MKPropDescriptor *) this;
    temp_r30_679 = this->unk34;
    if (((MKAnimScript *) temp_r30_679)->Exists("Hit_Shock01") != 0) {
        var_r3_687 = ((MKAnimScript *) temp_r30_679)->GetAnim("Hit_Shock01");
    } else {
        var_r3_687 = NULL;
    }
    this->unkF0 = (s32) var_r3_687;
    temp_r30_695 = this->unk34;
    if (((MKAnimScript *) temp_r30_695)->Exists("Hit_Shock02") != 0) {
        var_r3_705 = ((MKAnimScript *) temp_r30_695)->GetAnim("Hit_Shock02");
    } else {
        var_r3_705 = NULL;
    }
    this->unkF4 = (s32) var_r3_705;
    temp_r30_713 = this->unk34;
    if (((MKAnimScript *) temp_r30_713)->Exists("Hit_Shock03") != 0) {
        var_r3_723 = ((MKAnimScript *) temp_r30_713)->GetAnim("Hit_Shock03");
    } else {
        var_r3_723 = NULL;
    }
    this->unkF8 = (s32) var_r3_723;
    temp_r30_731 = this->unk34;
    if (((MKAnimScript *) temp_r30_731)->Exists("Leap_Miss_Loop") != 0) {
        var_r3_741 = ((MKAnimScript *) temp_r30_731)->GetAnim("Leap_Miss_Loop");
    } else {
        var_r3_741 = NULL;
    }
    this->unkFC = (s32) var_r3_741;
    temp_r30_749 = this->unk34;
    if (((MKAnimScript *) temp_r30_749)->Exists("Flee") != 0) {
        var_r3_759 = ((MKAnimScript *) temp_r30_749)->GetAnim("Flee");
    } else {
        var_r3_759 = NULL;
    }
    this->unk100 = (s32) var_r3_759;
    temp_r30_767 = this->unk34;
    if (((MKAnimScript *) temp_r30_767)->Exists("Jump_up_Loop") != 0) {
        var_r3_777 = ((MKAnimScript *) temp_r30_767)->GetAnim("Jump_up_Loop");
    } else {
        var_r3_777 = NULL;
    }
    this->unk104 = (s32) var_r3_777;
    this->unk108 = (s32) Tools_GetMatchingRefPointIndex(this->unk2C, "A035_weapon03");
}

void FlyingMonkeyDescriptor::Deinit() {
    pFlyingMonkeyDescriptor = NULL;
    KDPropExDescriptor::Deinit();
}
