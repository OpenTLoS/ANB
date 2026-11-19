void MineCartDescriptor::Init() {
    GamePropDescriptor::Init();
    M2C_FIELD(this, s32 *, 0xE4) = 0;
    M2C_FIELD(this, f32 *, 0xE8) = 0.25f;
    M2C_FIELD(this, f32 *, 0xEC) = 0.25f;
}
