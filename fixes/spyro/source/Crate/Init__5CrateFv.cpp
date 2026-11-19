void Crate::Init() {
    GameProp::Init();
    this->unk70.unk4 = 1;
    this->unk17C = 0;
    this->unk180 = 0;
    this->unk184 = -1;
    CrateDescriptor *d = checked_cast<CrateDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    this->unkE0.Init((ShatterObjectDescriptor *) ((u8 *) d + 0x128), (KDPropEx *) this);
    this->unk1DC.unk0 = NULL;
    this->unk188 = NULL;
    this->unk170 = 0.0f;
    CrateDescriptor *d2 = checked_cast<CrateDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    this->unk190.Init((PlatformObjectDesc *) ((u8 *) d2 + 0x110), &this->unk70);
}
