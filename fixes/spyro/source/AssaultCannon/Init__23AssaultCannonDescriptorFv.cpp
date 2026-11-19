void AssaultCannonDescriptor::Init() {
    ShatterableDescriptor::Init();
    M2C_FIELD(this, void **, 0x16C) = NULL;
    M2C_FIELD(this, s32 *, 0x174) = 1;
    M2C_FIELD(this, s32 *, 0x190) = 0;
    M2C_FIELD(this, s32 *, 0x194) = 0;
    M2C_FIELD(this, f32 *, 0x198) = 0.25f;
    M2C_FIELD(this, f32 *, 0x19C) = 0.25f;
    M2C_FIELD(this, f32 *, 0x1A0) = 0.25f;
    M2C_FIELD(this, f32 *, 0x1A4) = 0.25f;
    M2C_FIELD(this, s32 *, 0x1A8) = 0;
}
