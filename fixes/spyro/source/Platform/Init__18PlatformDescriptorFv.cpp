void PlatformDescriptor::Init() {
    GamePropDescriptor::Init();
    M2C_FIELD(this, f32 *, 0xE4) = 0.5f;
    M2C_FIELD(this, f32 *, 0xE8) = 0.0f;
    M2C_FIELD(this, f32 *, 0xEC) = 0.0f;
    M2C_FIELD(this, f32 *, 0xF0) = 6.0f;
    M2C_FIELD(this, s8 *, 0xF4) = 0;
    M2C_FIELD(this, u8 *, 0xF5) = 1;
    M2C_FIELD(this, f32 *, 0xFC) = 1000.0f;
    M2C_FIELD(this, s32 *, 0x100) = GS_PLACEHOLDER;
    M2C_FIELD(this, u8 *, 0x104) = 0;
    M2C_FIELD(this, f32 *, 0x108) = 0.0f;
    M2C_FIELD(this, f32 *, 0x10C) = 0.0f;
    M2C_FIELD(this, f32 *, 0x110) = 0.0f;
    M2C_FIELD(this, f32 *, 0x114) = 0.0f;
    M2C_FIELD(this, u8 *, 0x118) = 0;
    M2C_FIELD(this, f32 *, 0x11C) = 50.0f;
    M2C_FIELD(this, f32 *, 0x120) = 0.3f;
}
