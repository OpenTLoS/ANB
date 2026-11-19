void Shatterable::PostShatter() {
    ShatterableDescriptor *desc;

    desc = checked_cast<ShatterableDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    if (((s32) this->unk180 < M2C_FIELD(desc, s32 *, 0x160)) && ((u8) M2C_FIELD((M2C_FIELD(desc, u8 **, 0x11C) + (this->unk180 * 0x17C)), u8 *, 0x178) != 0)) {
        SetSmashPropState((SmashPropState) 0);
        this->unk178 = M2C_FIELD(desc, f32 *, 0xF0);
        return;
    }
    SetSmashPropState((SmashPropState) 3);
    this->unk15C.Send(NULL);
    this->unk1A1 &= ~0x40;
}
