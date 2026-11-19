#include "spyro/source/ExplosiveBarrel.h"
#include "common/Source/Animation.h"
#include "common/Source/Font.h"
#include "common/Source/MKAnimScript.h"
#include "common/Source/MKAttachment.h"
#include "common/Source/MKBaseParticleSystem.h"
#include "common/Source/MKBaseSceneManager.h"
#include "common/Source/MKCollision.h"
#include "common/Source/MKDistanceLevelChunk.h"
#include "common/Source/MKFont.h"
#include "common/Source/MKHeap.h"
#include "common/Source/MKIni.h"
#include "common/Source/MKMaterial.h"
#include "common/Source/MKModel.h"
#include "common/Source/MKProp.h"
#include "common/Source/MKResource.h"
#include "common/Source/MKSoftBody.h"
#include "common/Source/MKVector3.h"
#include "common/Source/MKVector4.h"
#include "common/Source/Matrix.h"
#include "spyro/source/AssaultCannon.h"
#include "spyro/source/BurningWick.h"
#include "spyro/source/Crate.h"
#include "spyro/source/DialogBox.h"
#include "spyro/source/EventMessage.h"
#include "spyro/source/ExplodeMsg.h"
#include "spyro/source/Explosion4.h"
#include "spyro/source/ExplosiveBarrelPath.h"
#include "spyro/source/FireAndIceFX.h"
#include "spyro/source/FlyingBurningBits.h"
#include "spyro/source/Game.h"
#include "spyro/source/GameMessages.h"
#include "spyro/source/GameProp.h"
#include "spyro/source/GlowingPropManager.h"
#include "spyro/source/HeroInterface.h"
#include "spyro/source/InputModifier.h"
#include "spyro/source/KDCamera.h"
#include "spyro/source/KDInput.h"
#include "spyro/source/KDMatrixProperty.h"
#include "spyro/source/KDMatrixRefProperty.h"
#include "spyro/source/KDPositionProperty.h"
#include "spyro/source/KDProp.h"
#include "spyro/source/KDPropEx.h"
#include "spyro/source/KDProperty.h"
#include "spyro/source/KDSound.h"
#include "spyro/source/KDSoundTools.h"
#include "spyro/source/KDStateMachine.h"
#include "spyro/source/KDVolume.h"
#include "spyro/source/KDWaterVolume.h"
#include "spyro/source/Level.h"
#include "spyro/source/ManagedLight.h"
#include "spyro/source/MeleeAttackHitMsg.h"
#include "spyro/source/NodeLookAt.h"
#include "spyro/source/PlatformObject.h"
#include "spyro/source/Shadow.h"
#include "spyro/source/Shatterable.h"
#include "spyro/source/ShatterablePlatform.h"
#include "spyro/source/Spyro.h"
#include "spyro/source/SpyroCombatState.h"
#include "spyro/source/SpyroState.h"
#include "spyro/source/SpyroTools.h"
#include "spyro/source/SpyroUtils.h"
#include "spyro/source/TargetManager.h"
#include "spyro/source/Tools.h"
#include "unplaced_templates.h"
#include "common/Source/StdMath.h"
#include "unplaced_inlines.h"
#include <m2c_macros.h>

extern s32 GS_TNTBarrelExplode;
extern s32 GS_TNTBarrelFuseLP;
extern void **gMK;
extern s32 gViewSeed;
extern GameGlobals gb;
static u8 lit_651 = 1;

static u8 lit_750 = 1;

#if 0 // DRAFT: illegal explicit conversion from 'int' to 'ExplosiveBarrel::States'
void ExplosiveBarrel::Ignite(float arg0) {
    f32 sp8;

    sp8 = arg0;
    this->unk1BA = 1;
    SetState((ExplosiveBarrel::States) 1);
    this->unk1AC->Burn(lit_750, sp8);
}
#endif

#if 0 // DRAFT: illegal explicit conversion from 'int' to 'ExplosiveBarrel::States'
void ExplosiveBarrel::Explode() {
    ExplosiveBarrel *spC;
    s32 sp8;
    BurningWick *temp_r3_103;
    s32 temp_r0_92;

    temp_r0_92 = this->unk1B4;
    if ((temp_r0_92 == 0) || (temp_r0_92 == 1) || (temp_r0_92 == 2)) {
        SetState((ExplosiveBarrel::States) 3);
        temp_r3_103 = this->unk1AC;
        temp_r3_103->Disable();
        Shatter(0, 0, -1, 0, 1, 0);
        TriggerShatterFX();
        this->unk15C.Send(NULL);
        spC = NULL;
        sp8 = 0x162;
        spC = this;
        M2C_FIELD(*gMK, M2C_UNK (**)(void **, s32 *, M2C_UNK, M2C_UNK, void *, M2C_UNK, f32), 0x94)(gMK, &sp8, 0, 0, ((u8 *) this->unk8) + 0x30, 1, 500.0f);
    }
}
#endif

#if 0 // DRAFT: illegal use of incomplete struct/union/class 'ExplosiveBarrel::States'
void ExplosiveBarrel::SetState(ExplosiveBarrel::States arg1) {
    this->unk1B4 = (s32) arg1;
}
#endif

s32 ExplosiveBarrel::GetState() {
    return this->unk1B4;
}

void ExplosiveBarrel::SetActive(bool arg0) {
    BurningWick *temp_r3_172;
    BurningWick *temp_r3_179;

    this->unk1B8 = arg0;
    if (arg0 != 0) {
        temp_r3_172 = this->unk1AC;
        temp_r3_172->Enable();
        return;
    }
    temp_r3_179 = this->unk1AC;
    temp_r3_179->Disable();
}

u8 ExplosiveBarrel::IsActive() {
    return this->unk1B8;
}

void ExplosiveBarrel::TriggerShatterFX() {
    ExplosiveBarrelDescriptor *desc;
    MKVector3 pos;
    MKVector3 rv;
    MKVector3 scaled;
    MKVector3 vel;
    f32 a;
    f32 b;
    f32 c;
    f32 size;
    s32 i;

    this->unk1BA = 0;
    desc = checked_cast<ExplosiveBarrelDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    M2C_FIELD(M2C_FIELD(desc, void **, 0x16C), s32 *, 0x88) = GS_TNTBarrelExplode;
    pos = *((MKVector3 *) ((s8 *) this->unk8 + 0x30));
    desc = checked_cast<ExplosiveBarrelDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    M2C_FIELD(desc, Explosion4 **, 0x16C)->Trigger(pos, this->unk1B0, true, (MKProp *) this, 0xF, true, true, true, true);

    for (i = 0; i < 4; i++) {
        pos = *((MKVector3 *) ((s8 *) this->unk8 + 0x30));
        a = MKRand_Float((int *) &gViewSeed, -1.0f, 1.0f);
        b = MKRand_Float((int *) &gViewSeed, 0.0f, 1.0f);
        rv = MKVector(MKRand_Float((int *) &gViewSeed, -1.0f, 1.0f), b, a);
        scaled.unk0 = rv.unk0 * 100.0f;
        scaled.unk4 = rv.unk4 * 100.0f;
        scaled.unk8 = rv.unk8 * 100.0f;
        pos.unk0 = pos.unk0 + scaled.unk0;
        pos.unk4 = pos.unk4 + scaled.unk4;
        pos.unk8 = pos.unk8 + scaled.unk8;
        a = MKRand_Float((int *) &gViewSeed, -1.0f, 1.0f);
        b = MKRand_Float((int *) &gViewSeed, 0.0f, 3.0f);
        c = MKRand_Float((int *) &gViewSeed, -1.0f, 1.0f);
        vel.unk0 = c * 50.0f;
        vel.unk4 = b * 50.0f;
        vel.unk8 = a * 50.0f;
        size = MKRand_Float((int *) &gViewSeed, 2.0f, 3.0f);
        gb.EmitDust(pos, vel, size, 0.0f);
    }

    for (i = 0; i < 8; i++) {
        pos = *((MKVector3 *) ((s8 *) this->unk8 + 0x30));
        a = MKRand_Float((int *) &gViewSeed, -1.0f, 1.0f);
        b = MKRand_Float((int *) &gViewSeed, 0.0f, 1.0f);
        rv = MKVector(MKRand_Float((int *) &gViewSeed, -1.0f, 1.0f), b, a);
        scaled.unk0 = rv.unk0 * 100.0f;
        scaled.unk4 = rv.unk4 * 100.0f;
        scaled.unk8 = rv.unk8 * 100.0f;
        pos.unk0 = pos.unk0 + scaled.unk0;
        pos.unk4 = pos.unk4 + scaled.unk4;
        pos.unk8 = pos.unk8 + scaled.unk8;
        a = MKRand_Float((int *) &gViewSeed, -1.0f, 1.0f);
        b = MKRand_Float((int *) &gViewSeed, 0.0f, 6.0f);
        c = MKRand_Float((int *) &gViewSeed, -1.0f, 1.0f);
        vel.unk0 = c * 100.0f;
        vel.unk4 = b * 100.0f;
        vel.unk8 = a * 100.0f;
        size = MKRand_Float((int *) &gViewSeed, 0.25f, 0.5f);
        gb.EmitCrud(pos, vel, size);
    }
}

f32 ExplosiveBarrel::GetRadius() {
    ExplosiveBarrelDescriptor *desc;

    desc = checked_cast<ExplosiveBarrelDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    return desc->unk174;
}

void ExplosiveBarrel::SetOwner(ExplosiveBarrelPath *arg0) {
    this->unk1A8 = arg0;
}

void ExplosiveBarrel::Disable() {
    BurningWick *temp_r3_479;

    KDProp::Disable();
    temp_r3_479 = this->unk1AC;
    temp_r3_479->Disable();
}

void ExplosiveBarrel::Enable() {
    BurningWick *temp_r3_500;

    KDProp::Enable();
    temp_r3_500 = this->unk1AC;
    temp_r3_500->Enable();
}

#if 0 // DRAFT: illegal explicit conversion from 'int' to 'ExplosiveBarrel::States'
void ExplosiveBarrel::Message(MKMessage *arg0) {
    f64 sp10;
    f64 sp8;
    BurningWick *temp_r3_710;
    f32 temp_f3_625;
    f32 temp_f3_634;
    f32 temp_f4_631;
    f32 temp_f5_626;
    s32 temp_r0_521;
    s32 temp_r0_565;
    s32 temp_r0_646;
    s32 temp_r3_677;
    s32 temp_r4_557;
    u8 temp_r0_554;
    void *temp_r30_674;
    void *temp_r3_550;
    void *temp_r3_609;
    void *temp_r3_615;
    void *temp_r4_616;

    temp_r0_521 = arg0->unk0;
    if (temp_r0_521 != 0x70) {
        switch (temp_r0_521) {                      /* switch 1; irregular */
        case 0x5:                                   /* switch 1 */
            temp_r3_550 = checked_cast<BreathHitMessage *, MKMessage>(arg0);
            if (((s32) M2C_FIELD(temp_r3_550, s32 *, 0x40) == 0) && (temp_r0_554 = this->unk19C, ((temp_r0_554 == 0) == 0))) {
                temp_r4_557 = this->unk1B4;
                if (((temp_r4_557 == 0) || (temp_r4_557 == 1)) && (temp_r0_554 != 0)) {
                    temp_r0_565 = M2C_FIELD(temp_r3_550, s32 *, 0x38);
                    switch (temp_r0_565) {          /* switch 2; irregular */
                    case 3:                         /* switch 2 */
                        this->unk1AC->Burn(lit_651, 0.001f);
                        SetState((ExplosiveBarrel::States) 1);
                        return;
                    default:                        /* switch 2 */
                    case 2:                         /* switch 2 */
                        if (temp_r4_557 == 0) {
                            Ignite(5.0f);
                            return;
                        }
                        break;
                    }
                }
            } else {
                goto block_50;
            }
            break;
        case 0x162:                                 /* switch 1 */
            if (((s32) this->unk1B4 == 0) && ((u8) this->unk19C != 0)) {
                Ignite(1.0f);
                return;
            }
            break;
        case 0x1:                                   /* switch 1 */
            temp_r3_609 = checked_cast<ExplodeMsg *, MKMessage>(arg0);
            if (((u32) M2C_FIELD(temp_r3_609, u32 *, 8) != this) && (temp_r3_615 = checked_cast<ExplosiveBarrelDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0), temp_r4_616 = this->unk8, sp8 = M2C_FIELD(temp_r4_616, f64 *, 0x30), sp10 = M2C_FIELD(temp_r4_616, f64 *, 0x38), temp_f3_625 = (*(f32 *) ((u8 *) &sp8 + 0x4)) - M2C_FIELD(temp_r3_609, f32 *, 0x14), temp_f5_626 = (f32) sp8 - M2C_FIELD(temp_r3_609, f32 *, 0x10), temp_f4_631 = (f32) sp10 - M2C_FIELD(temp_r3_609, f32 *, 0x18), temp_f3_634 = M2C_FIELD(temp_r3_609, f32 *, 0x20) + M2C_FIELD(temp_r3_615, f32 *, 0x174), ((((temp_f4_631 * temp_f4_631) + ((temp_f5_626 * temp_f5_626) + (temp_f3_625 * temp_f3_625))) < (temp_f3_634 * temp_f3_634)) != 0))) {
                if ((u8) this->unk19C == 0) {
                    return;
                }
                temp_r0_646 = this->unk1B4;
                switch (temp_r0_646) {              /* switch 3; irregular */
                case 1:                             /* switch 3 */
                    this->unk1B4 = 2;
                    return;
                default:                            /* switch 3 */
                    Ignite(0.25f);
                    return;
                }
            }
            break;
        case 0xBA:                                  /* switch 1 */
            if ((u8) this->unk19C != 0) {
                this->unk1B4 = 2;
                return;
            }
            break;
        case 0x4:                                   /* switch 1 */
            temp_r30_674 = checked_cast<MeleeAttackHitMsg *, MKMessage>(arg0);
            if ((u8) this->unk19C != 0) {
                temp_r3_677 = M2C_FIELD(temp_r30_674, s32 *, 0x30);
                if (temp_r3_677 & 0x2000) {
                    this->unk1B4 = 2;
                } else if (temp_r3_677 & 0x400) {
                    ((KDInput *) (gb.unk0->GetInput()))->RumblePlay(0.12f, 0.4f, 0.1f, 0, 4.0f, 0U);
                    KDSound_Play3d(M2C_FIELD(temp_r30_674, s32 *, 0x2C), ((u8 *) this->unk8) + 0x30, 0U, -1, 0.0f, 0U);
                }
                goto block_50;
            }
            break;
        default:                                    /* switch 1 */
            temp_r3_710 = this->unk1AC;
            temp_r3_710->Message();
            goto block_50;
        }
    } else {
        M2C_FIELD(checked_cast<IsExplodingBarrelMessage *, MKMessage>(arg0), s8 *, 8) = 1;
block_50:
        ((KDSoundPlayer *) &this->unk1BC)->Message(arg0);
        Shatterable::Message(arg0);
    case 3:                                         /* switch 3 */
    case 4:                                         /* switch 3 */
    case 2:                                         /* switch 3 */
    }
}
#endif

void ExplosiveBarrel::Update() {
    f64 volumeLo;
    f64 volumeHi;
    f32 inside;
    f32 zero;
    void *volume;
    ExplosiveBarrelDescriptor *desc;

    Shatterable::Update();
    ((KDSoundPlayer *) &this->unk1BC)->Update(GS_TNTBarrelFuseLP, 1U, this->unk1BA, (MKProp *) this, NULL, 0U, -1, 1);
    zero = 0.0f;
    inside = 0.0f;
    if ((u8) this->unk1B9 == 0) {
        volume = this->unk8;
        volumeLo = M2C_FIELD(volume, f64 *, 0x30);
        volumeHi = M2C_FIELD(volume, f64 *, 0x38);
        if ((((KDWaterVolume *) &volumeLo)->IsWithin(*((MKVector3 *) &zero), &inside, (int *) volume) != 0) && (M2C_BITWISE(s32, inside) == 1)) {
            this->unk1B9 = 1;
            this->unk1B4 = 2;
        }
    }
    switch (this->unk1B4) {
    case 1:
        if (this->unk1AC->Burnt() != 0) {
            Explode();
            break;
        }
        return this->unk1AC->Update();
    case 2:
        Explode();
        break;
    case 3:
        desc = checked_cast<ExplosiveBarrelDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
        if ((this->unk16C == 0) || ((this->unk180 == desc->unk160) && (M2C_FIELD(this->unk168, s32 *, (((this->unk180 - 1) << 7) + 0x44)) == 2))) {
            SetActive(false);
            this->unk1B4 = 4;
        }
        break;
    case 4:
        break;
    default:
        return this->unk1AC->Update();
    }
}

void ExplosiveBarrel::Draw() {
    BurningWick *temp_r3_857;

    Shatterable::Draw();
    if ((s32) this->unk1B4 != 4) {
        temp_r3_857 = this->unk1AC;
        temp_r3_857->Draw();
    }
}

#if 0 // DRAFT: illegal explicit conversion from 'int' to 'ExplosiveBarrel::States'
void ExplosiveBarrel::SetDefaults() {
    BurningWick *temp_r3_879;
    BurningWick *temp_r3_884;

    Shatterable::Reset();
    temp_r3_879 = this->unk1AC;
    temp_r3_879->Enable();
    temp_r3_884 = this->unk1AC;
    temp_r3_884->Reset();
    KDSound_Stop((int *) &this->unk1BC);
    this->unk1BA = 0;
    SetState((ExplosiveBarrel::States) 0);
    this->unk1B9 = 0;
}
#endif

void ExplosiveBarrel::Resolve() {
    Shatterable::Resolve();
}

void ExplosiveBarrel::LoadDone() {
    ExplosiveBarrelDescriptor *desc;
    BurningWick *wick;
    MKVector3 dir;

    Shatterable::LoadDone();
    wick = checked_cast<BurningWick *, MKProp>(((MKSceneManager *) gMK)->CreateProp("BurningWick"));
    dir.unk0 = 1.0f;
    dir.unk4 = 0.0f;
    dir.unk8 = 0.0f;
    this->unk1AC = wick;
    desc = checked_cast<ExplosiveBarrelDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    this->unk1AC->InitData(desc->unk170, this->unk4, dir);
    SetDefaults();
}

s32 ExplosiveBarrel::LoadLine(MKIniLine *arg0) {
    s32 var_r31_968;

    var_r31_968 = 0;
    if ((Shatterable::LoadLine(arg0) != 0) || (arg0->LoadFloat("fExplosionRadiusScale", &this->unk1B0, 0) != 0)) {
        var_r31_968 = 1;
    }
    return var_r31_968;
}

void ExplosiveBarrel::Deinit() {
    KDSound_Stop((int *) &this->unk1BC);
    Shatterable::Deinit();
}

#if 0 // DRAFT: illegal explicit conversion from 'int' to 'ExplosiveBarrel::States'
void ExplosiveBarrel::Init() {
    Shatterable::Init();
    this->unk1A8 = NULL;
    this->unk1B8 = 0;
    this->unk1BA = 0;
    this->unk1BC = 0;
    SetState((ExplosiveBarrel::States) 0);
    this->unk1B9 = 0;
    this->unk1B0 = M2C_FIELD(checked_cast<ExplosiveBarrelDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0), f32 *, 0x178);
}
#endif

void ExplosiveBarrelDescriptor::LoadDone() {
    Explosion4 *explosion;
    BoundingVolume *bounds;

    ShatterableDescriptor::LoadDone();
    explosion = checked_cast<Explosion4 *, MKProp>(((MKSceneManager *) gMK)->CreateProp("Explosion4"));
    M2C_FIELD(this, Explosion4 **, 0x16C) = explosion;
    this->unk170 = MKModel_GetRefPointIndex(this->unk2C, "r_wick");
    bounds = this->unk1C;
    this->unk174 = 0.5f * (bounds->unk10 - bounds->unk0);
}

s32 ExplosiveBarrelDescriptor::LoadLine(MKIniLine *arg0) {
    s32 var_r31_1086;

    var_r31_1086 = 0;
    if ((ShatterableDescriptor::LoadLine(arg0) != 0) || (arg0->LoadFloat("fExplosionRadiusScale", &this->unk178, 0) != 0)) {
        var_r31_1086 = 1;
    }
    return var_r31_1086;
}

void ExplosiveBarrelDescriptor::Init() {
    ShatterableDescriptor::Init();
    memset(&this->unk14, 0, 4U);
    this->unk164 |= 0x40;
    this->unk178 = 1.0f;
}
