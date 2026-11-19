#include "spyro/source/AnimUtils.h"
#include "common/Source/Animation.h"
#include "common/Source/MKAnimScript.h"
#include "common/Source/MKAttachment.h"
#include "common/Source/MKHeap.h"
#include "common/Source/MKModel.h"
#include "common/Source/MKResource.h"
#include "common/Source/MKSoftBody.h"
#include "common/Source/MKVector3.h"
#include "common/Source/Matrix.h"
#include "spyro/source/LavaCannon.h"
#include <m2c_macros.h>

void AnimManager::Init(AnimEntry *arg0, int arg1, MKAnimScript *arg2) {
    s32 i;
    s32 off;

    i = 0;
    off = 0;
    this->unk0 = arg0;
    this->unk4 = arg1;
    while (i < this->unk4) {
        void *anim = arg2->GetAnim(M2C_FIELD(this->unk0, const char **, off));
        M2C_FIELD(this->unk0, void **, off + 4) = anim;
        i += 1;
        off += 8;
    }
}

void AnimEventManager::Update(MKAnimScript *arg0) {
    s32 idx;
    s32 i;
    s32 off;
    u32 id;

    idx = 0;
    this->unk8 = this->unk4;
    this->unk4 = 0;
    if (this->unk0 != NULL) {
        if (this->unk0->unk0 == NULL) {
            return;
        }
        id = arg0->GetEvent(idx, (MKAnimScriptedEvent::EventType) 0);
        idx += 1;
        while (id != 0) {
            i = 0;
            off = 0;
            while (i < this->unk0->unk4) {
                if (id == (u32) M2C_FIELD(this->unk0->unk0, u32 *, off + 4)) {
                    this->unk4 |= 1 << i;
                }
                i += 1;
                off += 8;
            }
            id = arg0->GetEvent(idx, (MKAnimScriptedEvent::EventType) 0);
            idx += 1;
        }
    }
}

void AnimEventManager::Init(AnimEventDesc *arg0) {
    this->unk0 = arg0;
    this->unk8 = 0;
    this->unk4 = 0;
}

void AnimEventDesc::Init(AnimEventEntry *arg0, int arg1, MKAnimScript *arg2) {
    s32 i;
    s32 off;

    i = 0;
    off = 0;
    this->unk4 = arg1;
    this->unk0 = arg0;
    while (i < this->unk4) {
        s8 *ev = arg2->GetEventByName(M2C_FIELD(this->unk0, const char **, off), (MKAnimScriptedEvent::EventType) 0);
        M2C_FIELD(this->unk0, s8 **, off + 4) = ev;
        i += 1;
        off += 8;
    }
}
