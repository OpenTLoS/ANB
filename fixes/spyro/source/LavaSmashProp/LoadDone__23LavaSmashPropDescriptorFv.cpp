void LavaSmashPropDescriptor::LoadDone() {
    ShatterableDescriptor::LoadDone();
    M2C_FIELD(this, f32 *, 0x16C) = 100.0f * M2C_FIELD(this, f32 *, 0x16C);
    M2C_FIELD(this, f32 *, 0x170) = 100.0f * M2C_FIELD(this, f32 *, 0x170);
    M2C_FIELD(this, f32 *, 0x174) = 100.0f * M2C_FIELD(this, f32 *, 0x174);
    M2C_FIELD(this, f32 *, 0x178) = 100.0f * M2C_FIELD(this, f32 *, 0x178);
}
