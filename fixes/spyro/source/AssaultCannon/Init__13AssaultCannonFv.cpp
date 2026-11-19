void AssaultCannon::Init() {
    AssaultCannonDescriptor *desc1;
    AssaultCannonDescriptor *desc2;

    ShatterablePlatform::Init();
    SetDefaults();
    this->unk2F0 = 0;
    this->unk268 = 0;
    desc1 = checked_cast<AssaultCannonDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    desc2 = checked_cast<AssaultCannonDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    ((KDSoundFader *) &this->unk26C)->Init(M2C_FIELD(desc2, f32 *, 0x198), M2C_FIELD(desc1, f32 *, 0x19C));
    desc1 = checked_cast<AssaultCannonDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    desc2 = checked_cast<AssaultCannonDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    ((KDSoundFader *) &this->unk294)->Init(M2C_FIELD(desc2, f32 *, 0x1A0), M2C_FIELD(desc1, f32 *, 0x1A4));
    M2C_FIELD(this, f32 *, 0x358) = 0.0f;
    M2C_FIELD(this, f32 *, 0x35C) = 0.0f;
    M2C_FIELD(this, f32 *, 0x360) = 0.0f;
}
