void IceBossStompDescriptor::Resolve() {
    MKPropDescriptor::Resolve();
    M2C_FIELD(this, s32 *, 0xF0) = (s32) checked_cast<ShatterableDescriptor *, MKPropDescriptor>((MKPropDescriptor *) gMK->FindDescriptor((const char *) M2C_FIELD(this, s8 **, 0xF8)));
}
