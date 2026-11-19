#include "spyro/source/GameMessages.h"
#include "common/Source/Animation.h"
#include "common/Source/MKAnimScript.h"
#include "common/Source/MKAttachment.h"
#include "common/Source/MKBaseParticleSystem.h"
#include "common/Source/MKBaseSceneManager.h"
#include "common/Source/MKCollision.h"
#include "common/Source/MKCollisionResult.h"
#include "common/Source/MKDistanceLevelChunk.h"
#include "common/Source/MKHeap.h"
#include "common/Source/MKIni.h"
#include "common/Source/MKMaterial.h"
#include "common/Source/MKModel.h"
#include "common/Source/MKProp.h"
#include "common/Source/MKSoftBody.h"
#include "common/Source/MKVector3.h"
#include "common/Source/MKVector4.h"
#include "common/Source/Matrix.h"
#include "common/Source/Texture.h"
#include "spyro/source/AITargetData.h"
#include "spyro/source/BoneBlurFX.h"
#include "spyro/source/Character.h"
#include "spyro/source/CharacterBodyFX.h"
#include "spyro/source/CharacterBreathFX.h"
#include "spyro/source/CharacterFireFX.h"
#include "spyro/source/CharacterGraph.h"
#include "spyro/source/CharacterZapFX.h"
#include "spyro/source/Collectable.h"
#include "spyro/source/CollisionObject.h"
#include "spyro/source/Enemy.h"
#include "spyro/source/EnemyAttackPattern.h"
#include "spyro/source/EnemyDataTypes.h"
#include "spyro/source/EnemyDescriptor.h"
#include "spyro/source/EnemyRegion.h"
#include "spyro/source/EnemySettings.h"
#include "spyro/source/EventCamera.h"
#include "spyro/source/EventMessage.h"
#include "spyro/source/FireAndIceFX.h"
#include "spyro/source/GameProp.h"
#include "spyro/source/IceBitsPS.h"
#include "spyro/source/KDPath.h"
#include "spyro/source/KDProp.h"
#include "spyro/source/KDPropEx.h"
#include "spyro/source/KDSound.h"
#include "spyro/source/KDSoundTools.h"
#include "spyro/source/Level.h"
#include "spyro/source/MeleeTrails.h"
#include "spyro/source/Names.h"
#include "spyro/source/NodeLookAt.h"
#include "spyro/source/SB2.h"
#include "spyro/source/Shadow.h"
#include "spyro/source/SpawnPointObject.h"
#include "spyro/source/SpawnerObject.h"
#include "spyro/source/TargetManager.h"
#include "unplaced_enums.h"
#include <m2c_macros.h>

extern s32 GS_PLACEHOLDER;

u8 FuryEventCameraMsg::IsSenderBehindWall(EventCamera *arg0) {
    MKVector3 start;
    MKVector3 pos;
    MKVector3 dir;
    MKVector3 cur;
    MKVector3 to;
    MKCollisionResult hit;
    void *cam;
    f32 len2;
    f32 len;
    f32 inv;
    s32 n;
    s32 i;
    f64 rs;

    if (this->unk4 != NULL) {
        start = arg0->GetSourceStart();
        cam = M2C_FIELD(this->unk4, void **, 8);
        pos = M2C_FIELD(cam, MKVector3 *, 0x30);
        dir.unk0 = pos.unk0 - start.unk0;
        dir.unk4 = pos.unk4 - start.unk4;
        dir.unk8 = pos.unk8 - start.unk8;
        len2 = (dir.unk8 * dir.unk8) + ((dir.unk0 * dir.unk0) + (dir.unk4 * dir.unk4));
        if (len2 > 0.000001f) {
            rs = __frsqrte(len2);
            rs = 0.5 * rs * -(((f64) len2 * (rs * rs)) - 3.0);
            rs = 0.5 * rs * -(((f64) len2 * (rs * rs)) - 3.0);
            rs = 0.5 * rs * -(((f64) len2 * (rs * rs)) - 3.0);
            len = (f32) ((f64) len2 * (0.5 * rs * -(((f64) len2 * (rs * rs)) - 3.0)));
            inv = 1.0f / len;
        } else {
            inv = 0.0f;
            len = 0.0f;
        }
        n = (s32) (len / 500.0f) + 1;
        dir.unk0 *= inv;
        dir.unk4 *= inv;
        dir.unk8 *= inv;
        for (i = 1; i <= n; i++) {
            cur = start + (dir * (500.0f * (f32) (i - 1)));
            if (i == n) {
                to = pos;
            } else {
                to = start + (dir * (500.0f * (f32) i));
            }
            if (MKCollision_RayCollide(cur, to, &hit, (MKCollisionMode) 5, 0) != 0) {
                return 1;
            }
        }
        return 0;
    }
    return 0;
}

s32 FuryEventCameraMsg::AddCamera(EventCamera *arg0) {
    MKVector3 start;
    MKVector3 pos;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 dist;
    f32 *dists;
    EventCamera **cams;
    s32 best;
    s32 k;
    void *cam;

    if (IsSenderBehindWall(arg0) == 0) {
        if (this->unk58 < 0xA) {
            M2C_FIELD((this + (this->unk58 * 4)), EventCamera **, 8) = arg0;
            cam = M2C_FIELD(this->unk4, void **, 8);
            pos = M2C_FIELD(cam, MKVector3 *, 0x30);
            start = arg0->GetSourceStart();
            dx = start.unk0 - pos.unk0;
            dy = start.unk4 - pos.unk4;
            dz = start.unk8 - pos.unk8;
            dist = (dx * dx) + (dy * dy) + (dz * dz);
            M2C_FIELD((this + (this->unk58 * 4)), f32 *, 0x30) = dist;
            this->unk58 += 1;
            return 1;
        }
        best = 0;
        dists = (f32 *) ((s8 *) this + 0x30);
        for (k = 1; k <= 9; k++) {
            if (dists[k] > dists[best]) {
                best = k;
            }
        }
        cam = M2C_FIELD(this->unk4, void **, 8);
        pos = M2C_FIELD(cam, MKVector3 *, 0x30);
        start = arg0->GetSourceStart();
        dx = start.unk0 - pos.unk0;
        dy = start.unk4 - pos.unk4;
        dz = start.unk8 - pos.unk8;
        dist = (dx * dx) + (dy * dy) + (dz * dz);
        cams = (EventCamera **) ((s8 *) this + 8);
        if (dist < dists[best]) {
            cams[best] = arg0;
            return 1;
        }
        return 0;
    }
    return 0;
}

void GetNearestEventCameraMsg::Test(MKProp *arg0, const MKVector3 &arg1) {
    f32 temp_f1_410;
    f32 temp_f2_403;
    f32 temp_f3_400;
    f32 temp_f4_397;

    temp_f4_397 = this->unkC - arg1.unk4;
    temp_f3_400 = this->unk8 - arg1.unk0;
    temp_f2_403 = this->unk10 - arg1.unk8;
    temp_f1_410 = (temp_f2_403 * temp_f2_403) + ((temp_f3_400 * temp_f3_400) + (temp_f4_397 * temp_f4_397));
    if ((M2C_FIELD(arg0->unk0, s32 *, 0xC) & 0x10000) && (temp_f1_410 < this->unk20) && (((MKProp *) this->unk18 == NULL) || (temp_f1_410 < this->unk1C))) {
        this->unk18 = arg0;
        this->unk1C = temp_f1_410;
    }
}

void BreathHitMessage::Init(MKProp *arg0, float arg1, int arg2, int arg3, int arg4, int arg5, int arg6, int arg7) {
    f64 sp10;
    f64 sp8;
    f64 temp_f0_457;
    f64 temp_f1_456;
    u32 temp_r4_450;
    void *temp_r4_453;

    this->unk0 = 5;
    this->unk8 = (u32) arg0;
    this->unk34 = arg1;
    this->unk38 = arg2;
    this->unk3C = arg3;
    this->unk40 = arg4;
    this->unk44 = arg5;
    this->unk50 = 0;
    this->unk48 = arg6;
    this->unk4C = arg7;
    this->unk20.unk0 = 0.0f;
    this->unk20.unk4 = 0.0f;
    this->unk20.unk8 = 0.0f;
    this->unk10 = 0.0f;
    this->unk14 = 0.0f;
    this->unk18 = 0.0f;
    temp_r4_450 = this->unk8;
    if (temp_r4_450 != 0) {
        temp_r4_453 = M2C_FIELD(temp_r4_450, void **, 8);
        if (temp_r4_453 != NULL) {
            temp_f1_456 = M2C_FIELD(temp_r4_453, f64 *, 0x30);
            temp_f0_457 = M2C_FIELD(temp_r4_453, f64 *, 0x38);
            sp8 = temp_f1_456;
            M2C_FIELD(this, f32 *, 0x10) = temp_f1_456;
            sp10 = temp_f0_457;
            M2C_FIELD(this, f32 *, 0x18) = temp_f0_457;
        }
    }
    this->unk30 = NULL;
}

void BreathHitMessage::Init(MKProp *arg0, int arg1, int arg2, int arg3, int arg4, int arg5, int arg6, int arg7) {
    Init(arg0, (f32) arg1, arg2, arg3, arg4, arg5, arg6, -1);
}

void IsInAlertRangeMsg::Test(Enemy *arg0) {
    f64 sp10;
    f64 sp8;
    f32 temp_f1_518;
    f32 temp_f3_514;
    f32 temp_f4_509;
    f32 temp_f5_508;
    void *temp_r5_499;

    temp_r5_499 = arg0->unk8;
    sp8 = M2C_FIELD(temp_r5_499, f64 *, 0x30);
    sp10 = M2C_FIELD(temp_r5_499, f64 *, 0x38);
    temp_f5_508 = (*(f32 *) ((u8 *) &sp8 + 0x4)) - this->unkC;
    temp_f4_509 = (f32) sp8 - this->unk8;
    temp_f3_514 = (f32) sp10 - this->unk10;
    temp_f1_518 = (temp_f3_514 * temp_f3_514) + ((temp_f4_509 * temp_f4_509) + (temp_f5_508 * temp_f5_508));
    if ((temp_f1_518 < this->unk18) && (((Enemy *) this->unk1C == NULL) || (temp_f1_518 < this->unk20))) {
        this->unk1C = arg0;
        this->unk20 = temp_f1_518;
    }
}

void IsInAlertRangeMsg::Init(const MKVector3 &arg0, float arg1) {
    this->unk0 = 0x72;
    M2C_FIELD(this, f64 *, 8) = (f64) M2C_FIELD(&arg0, f64 *, 0);
    M2C_FIELD(this, f64 *, 0x10) = (f64) M2C_FIELD(&arg0, f64 *, 8);
    this->unk18 = arg1 * arg1;
    this->unk1C = NULL;
    this->unk20 = 3.4028235e38f;
}

void FindNearestCollectableMsg::Test(Collectable *arg0) {
    f32 sp8[3];
    f32 temp_f1_599;
    f32 temp_f3_595;
    f32 temp_f4_591;
    f32 temp_f5_589;
    s32 temp_r5_576;

    if ((arg0 != NULL) && (this->unk18 & (1 << arg0->GetItemType())) && ((s32) arg0->unkD4 == 6)) {
        temp_r5_576 = this->unk1C;
        this->unk1C = temp_r5_576 + 1;
        /* The asm loads the vptr from offset 0x44, then slot 0x44 writes the position as three f32 at sp8. */
        M2C_FIELD(M2C_FIELD(arg0, void ***, 0x44), M2C_UNK (**)(f32 *, Collectable *, s32), 0x44)(sp8, arg0, temp_r5_576);
        temp_f5_589 = sp8[1] - this->unkC;
        temp_f4_591 = sp8[0] - this->unk8;
        temp_f3_595 = sp8[2] - this->unk10;
        temp_f1_599 = (temp_f3_595 * temp_f3_595) + ((temp_f4_591 * temp_f4_591) + (temp_f5_589 * temp_f5_589));
        if (temp_f1_599 < this->unk20) {
            this->unk24 = arg0;
            this->unk20 = temp_f1_599;
        }
    }
}

HitHeroSndMsg::HitHeroSndMsg() {
    this->unk4 = 0;
    this->unk8 = GS_PLACEHOLDER;
    this->unk0 = 0x16;
}
