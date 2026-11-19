void TrapSpawnPool::Init() {
    MKProp::Init();
    this->unk90 = 0;
    this->unk94 = 0.0f;
    this->unk98 = 0.0f;
    ((KDPathSegment *) ((s8 *) this + 0xB4))->Init();
    this->unk50.SetIdentity();
    *(f32 *) ((s8 *) this + 0xFC) = 0.0f;
    *(f32 *) ((s8 *) this + 0x100) = 0.0f;
    *(f32 *) ((s8 *) this + 0xF8) = 0.0f;
    *(f32 *) ((s8 *) this + 0x104) = 1.0f;
    *(f32 *) ((s8 *) this + 0x10C) = 0.0f;
    *(f32 *) ((s8 *) this + 0x108) = 0.0f;
    *(s8 *) ((s8 *) this + 0x110) = 0;
    *(f32 *) ((s8 *) this + 0xE8) = 0.0f;
    *(f32 *) ((s8 *) this + 0xEC) = 0.0f;
    *(f32 *) ((s8 *) this + 0xF0) = 0.0f;
    PropFlagsInit((unsigned int *) &this->unk10, 0x160000U);
    this->unk8 = &this->unk50;
    *(s32 *) ((s8 *) this + 0x114) = 0xA;
    *(f32 *) ((s8 *) this + 0x118) = 600.0f;
    *(f32 *) ((s8 *) this + 0x11C) = 0.0f;
}
