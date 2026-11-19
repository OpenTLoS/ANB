void LavaSmashPropDescriptor::Init() {
    ShatterableDescriptor::Init();
    M2C_FIELD(this, f32 *, 0x16C) = 0.0f;
    M2C_FIELD(this, f32 *, 0x170) = 0.0f;
    M2C_FIELD(this, f32 *, 0x174) = 0.0f;
    M2C_FIELD(this, f32 *, 0x178) = 0.02f;
    M2C_FIELD(this, f32 *, 0x180) = 0.25f;
    M2C_FIELD(this, f32 *, 0x184) = 0.25f;
    M2C_FIELD(this, s32 *, 0x17C) = GS_PLACEHOLDER;
}
