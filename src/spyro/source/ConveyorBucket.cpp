#include "spyro/source/ConveyorBucket.h"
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
#include "spyro/source/Crate.h"
#include "spyro/source/DialogBox.h"
#include "spyro/source/EventMessage.h"
#include "spyro/source/FireAndIceFX.h"
#include "spyro/source/Game.h"
#include "spyro/source/GameProp.h"
#include "spyro/source/GlowingPropManager.h"
#include "spyro/source/HeroInterface.h"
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
#include <m2c_macros.h>

extern f32 gUpdateTimeDelta;
extern s32 gViewSeed;
extern GameGlobals gb;

void ConveyorBucket::DirtParticles() {
    MKVector3 spD0;
    MKVector3 spE0;
    MKVector3 spF0;
    MKVector3 sp100;
    MKVector3 sp110;
    MKVector3 sp120;
    MKVector3 sp170;
    MKVector3 spC0;
    MKVector3 sp90;
    MKVector3 *temp_r3_96;
    MKVector3 *temp_r3_162;
    f32 temp_f30;
    f32 sp88;
    f32 sp84;
    f32 sp80;
    f32 sp78;
    f32 sp70;
    f32 spC;
    f32 sp8;

    this->unkE8 += gUpdateTimeDelta * MKRand_Float((int *) &gViewSeed, 0.0f, 1.0f);
    if (!(this->unkE8 < 0.1f)) {
        this->unkE8 = 0.0f;
        spD0 = ((MKVector3 *) (((u8 *) this->unk8) + 0x10))->operator*(200.0f);
        spE0 = ((MKVector3 *) (((u8 *) this->unk8) + 0x20))->operator*(350.0f);
        spF0 = ((MKVector3 *) this->unk8)->operator*(MKRand_Float((int *) &gViewSeed, -1.0f, 1.0f));
        sp100 = spF0.operator*(140.0f);
        sp110 = ((MKVector3 *) (((u8 *) this->unk8) + 0x20))->operator*(MKRand_Float((int *) &gViewSeed, -1.0f, 1.0f));
        sp120 = sp110.operator*(200.0f);
        temp_r3_96 = (MKVector3 *) (((u8 *) this->unk8) + 0x30);
        sp170.unk0 = temp_r3_96->unk0 + sp120.unk0;
        sp170.unk4 = temp_r3_96->unk4 + sp120.unk4;
        sp170.unk8 = temp_r3_96->unk8 + sp120.unk8;
        sp170.unk0 = sp170.unk0 + sp100.unk0;
        sp170.unk4 = sp170.unk4 + sp100.unk4;
        sp170.unk8 = sp170.unk8 + sp100.unk8;
        sp170.unk0 = sp170.unk0 + spE0.unk0;
        sp170.unk4 = sp170.unk4 + spE0.unk4;
        sp170.unk8 = sp170.unk8 + spE0.unk8;
        sp170.unk0 = sp170.unk0 + spD0.unk0;
        sp170.unk4 = sp170.unk4 + spD0.unk4;
        sp170.unk8 = sp170.unk8 + spD0.unk8;
        temp_f30 = MKRand_Float((int *) &gViewSeed, -1.0f, 1.0f);
        sp80 = 0.5f * MKRand_Float((int *) &gViewSeed, -1.0f, 1.0f);
        sp84 = 0.0f;
        sp88 = 0.5f * temp_f30;
        temp_r3_162 = (MKVector3 *) (((u8 *) this->unk8) + 0x10);
        sp70 = temp_r3_162->unk0 + sp80;
        sp78 = temp_r3_162->unk8 + sp88;
        spC0.unk0 = sp70 * 250.0f;
        spC0.unk4 = (temp_r3_162->unk4 + sp84) * 250.0f;
        spC0.unk8 = sp78 * 250.0f;
        spC = MKRand_Float((int *) &gViewSeed, 0.2f, 0.5f);
        gb.EmitCrud(sp170, spC0, spC);
        sp8 = MKRand_Float((int *) &gViewSeed, 2.5f, 3.5f);
        sp90.unk0 = 0.0f;
        sp90.unk4 = 0.0f;
        sp90.unk8 = 0.0f;
        gb.EmitDust(sp170, sp90, sp8, 0.0f);
    }
}

#if 0 // DRAFT: ')' expected
void ConveyorBucket::Message(MKMessage *arg0) {
    s8 sp80;
    s32 sp7C;
    s32 sp78;
    f64 *sp74;
    f64 *sp70;
    s32 sp6C;
    s32 sp68;
    f64 sp60;
    f64 sp58;
    f64 sp50;
    f64 sp48;
    f64 sp40;
    f64 sp38;
    f64 sp30;
    f64 sp28;
    f32 sp20;
    f64 sp18;
    f32 sp10;
    f64 sp8;
    f32 temp_f2_293;
    f64 temp_f1_270;
    void **temp_r3_252;
    void *temp_r3_256;
    void *temp_r4_267;

    if ((s32) arg0->unk0 != 0x12) {

    } else {
        temp_r3_252 = M2C_FIELD(checked_cast<CollisionObjectCollideMsg *, MKMessage>(arg0), void ***, 0xC);
        temp_r3_256 = M2C_FIELD(*temp_r3_252, void *(**)(void **), 0x2C)(temp_r3_252);
        if (temp_r3_256 != NULL) {
            sp6C = 0;
            sp18 = this->unkD8 * 5.222099017e-315;
            temp_r4_267 = M2C_FIELD(temp_r3_256, void **, 8);
            temp_f1_270 = M2C_FIELD(temp_r4_267, f64 *, 0x30);
            sp20 = this->unkE0 * 0.5f;
            sp28 = sp18;
            sp38 = temp_f1_270;
            sp30 = (f64) sp20;
            sp40 = M2C_FIELD(temp_r4_267, f64 *, 0x38);
            sp8 = temp_f1_270 + sp28;
            sp58 = sp8;
            temp_f2_293 = (f32) sp40 + (f32) sp30;
            sp48 = M2C_FIELD(&MKVector3::zero, f64 *, 0);
            sp10 = temp_f2_293;
            sp50 = M2C_FIELD(&MKVector3::zero, f64 *, 8);
            sp60 = (f64) sp10;
            sp68 = 0x22;
            sp70 = &sp58;
            sp74 = &sp48;
            sp78 = 0;
            sp7C = 0;
            sp80 = 0;
            M2C_FIELD(M2C_FIELD(temp_r3_256, void **, 0x44), M2C_UNK (**)(s32 *, f64 *, M2C_UNK, M2C_UNK, f64, f32, f32, f32), 0x2C)(&sp68, &sp58, 0x22, 0, (f64) sp10, temp_f2_293, (f32) sp30, (f32) sp40);
        }
    }
    GameProp::Message(arg0);
}
#endif

void ConveyorBucket::Update() {
    f64 sp20;
    f64 sp18;
    f32 sp10;
    f64 sp8;
    void *temp_r4_339;
    void *temp_r4_355;

    GameProp::Update();
    temp_r4_339 = ((u8 *) this->unk8) + 0x30;
    sp8 = M2C_FIELD(temp_r4_339, f64 *, 0) - this->unkC8;
    this->unkD8 = sp8;
    sp10 = M2C_FIELD(temp_r4_339, f32 *, 8) - this->unkD0;
    sp18 = sp8;
    M2C_FIELD(this, f64 *, 0xE0) = (f64) sp10;
    temp_r4_355 = this->unk8;
    sp20 = (f64) sp10;
    this->unkC8 = M2C_FIELD(temp_r4_355, f64 *, 0x30);
    M2C_FIELD(this, f32 *, 0xD0) = (f64) M2C_FIELD(temp_r4_355, f64 *, 0x38);
    DirtParticles();
}

void ConveyorBucket::Resolve() {
    KDPropEx::Resolve();
}

void ConveyorBucket::LoadDone() {
    GameProp::LoadDone();
}

s32 ConveyorBucket::LoadLine(MKIniLine *arg0) {
    GameProp::LoadLine(arg0);
}

void ConveyorBucket::Deinit() {
    GameProp::Deinit();
}

void ConveyorBucket::Init() {
    GameProp::Init();
    this->unkC8 = M2C_FIELD(&MKVector3::zero, f64 *, 0);
    M2C_FIELD(this, f64 *, 0xD0) = (f64) M2C_FIELD(&MKVector3::zero, f64 *, 8);
    this->unkD8 = M2C_FIELD(&MKVector3::zero, f64 *, 0);
    M2C_FIELD(this, f64 *, 0xE0) = (f64) M2C_FIELD(&MKVector3::zero, f64 *, 8);
    this->unkE8 = 0.0f;
}
