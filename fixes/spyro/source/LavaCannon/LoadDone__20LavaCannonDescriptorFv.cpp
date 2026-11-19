void LavaCannonDescriptor::LoadDone() {
    MKAnimScript *anims;
    void *anim;

    ShatterableDescriptor::LoadDone();
    anims = (MKAnimScript *) this->unk34;
    if ((u8) anims->Exists("idle") != 0) {
        anim = anims->GetAnim("idle");
    } else {
        anim = NULL;
    }
    M2C_FIELD(this, s32 *, 0x16C) = (s32) anim;
    anims = (MKAnimScript *) this->unk34;
    if ((u8) anims->Exists("idle") != 0) {
        anim = anims->GetAnim("idle");
    } else {
        anim = NULL;
    }
    M2C_FIELD(this, s32 *, 0x170) = (s32) anim;
    anims = (MKAnimScript *) this->unk34;
    if ((u8) anims->Exists("idle") != 0) {
        anim = anims->GetAnim("idle");
    } else {
        anim = NULL;
    }
    M2C_FIELD(this, s32 *, 0x174) = (s32) anim;
    anims = (MKAnimScript *) this->unk34;
    if ((u8) anims->Exists("firing") != 0) {
        anim = anims->GetAnim("firing");
    } else {
        anim = NULL;
    }
    M2C_FIELD(this, s32 *, 0x178) = (s32) anim;
    anims = (MKAnimScript *) this->unk34;
    if ((u8) anims->Exists("exploding") != 0) {
        anim = anims->GetAnim("exploding");
    } else {
        anim = NULL;
    }
    M2C_FIELD(this, s32 *, 0x17C) = (s32) anim;
    anims = (MKAnimScript *) this->unk34;
    if ((u8) anims->Exists("idle") != 0) {
        anim = anims->GetAnim("idle");
    } else {
        anim = NULL;
    }
    M2C_FIELD(this, s32 *, 0x180) = (s32) anim;
    M2C_FIELD(this, s32 *, 0x184) = MKModel_GetAnimation(((MKAnimScript *) this->unk34)->unk8)->GetNodeIndex("z_yaw");
    M2C_FIELD(this, s32 *, 0x188) = MKModel_GetAnimation(((MKAnimScript *) this->unk34)->unk8)->GetNodeIndex("z_pitch");
    M2C_FIELD(this, s32 *, 0x18C) = MKModel_GetAnimation(((MKAnimScript *) this->unk34)->unk8)->GetNodeIndex("z_barrel1");
    M2C_FIELD(this, s32 *, 0x190) = MKModel_GetRefPointIndex(this->unk2C, "r_emitter");
    M2C_FIELD(this, s32 *, 0x19C) = (s32) checked_cast<Explosion4 *, MKProp>(gMK->CreateProp("Explosion4"));
    M2C_FIELD(this, s8 **, 0x1AC) = (s8 *) "fire";
    M2C_FIELD(this, s8 **, 0x1B4) = (s8 *) "firesound";
}
