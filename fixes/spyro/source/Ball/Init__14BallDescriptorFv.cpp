void BallDescriptor::Init() {
    GamePropDescriptor::Init();
    M2C_FIELD(this, s32 *, 0xE4) = 0;
    M2C_FIELD(this, s32 *, 0xE8) = 0;
    M2C_FIELD(this, s32 *, 0xEC) = 0;
    M2C_FIELD(this, s32 *, 0xF0) = 0;
    M2C_FIELD(this, s32 *, 0xF4) = 0;
    M2C_FIELD(this, s32 *, 0xF8) = 0;
    M2C_FIELD(this, s32 *, 0x108) = 0;
    M2C_FIELD(this, s32 *, 0x104) = 0;
    M2C_FIELD(this, s32 *, 0x100) = 0;
    M2C_FIELD(this, s32 *, 0xFC) = GS_SpyroMeleeHit;
    M2C_FIELD(this, f32 *, 0x10C) = 0.5f;
    M2C_FIELD(this, f32 *, 0x110) = 1.25f;
    M2C_FIELD(this, f32 *, 0x114) = 0.5f;
    M2C_FIELD(this, f32 *, 0x118) = 0.25f;
    M2C_FIELD(this, f32 *, 0x11C) = 0.08f;
}
