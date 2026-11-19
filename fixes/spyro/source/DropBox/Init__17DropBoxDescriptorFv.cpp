void DropBoxDescriptor::Init() {
    ShatterableDescriptor::Init();
    M2C_FIELD(this, s32 *, 0x174) = 0;
    M2C_FIELD(this, Explosion4 **, 0x16C) = 0;
}
