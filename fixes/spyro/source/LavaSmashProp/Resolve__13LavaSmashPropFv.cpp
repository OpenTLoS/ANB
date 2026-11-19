void LavaSmashProp::Resolve() {
    LavaSmashPropDescriptor *desc;
    LavaSmashPropDescriptor *fade;

    Shatterable::Resolve();
    desc = checked_cast<LavaSmashPropDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    fade = checked_cast<LavaSmashPropDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    ((KDSoundFader *) &this->unk1A8)->Init(M2C_FIELD(fade, f32 *, 0x180), M2C_FIELD(desc, f32 *, 0x184));
    this->unk1D0 = 0;
}
