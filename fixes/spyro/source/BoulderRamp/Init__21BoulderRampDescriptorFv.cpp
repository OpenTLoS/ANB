void BoulderRampDescriptor::Init() {
    TrapDescriptor::Init();
    M2C_FIELD(this, s32 *, 0xE4) = GS_PLACEHOLDER;
    M2C_FIELD(this, s32 *, 0xE8) = GS_PLACEHOLDER;
    M2C_FIELD(this, s32 *, 0xEC) = GS_PLACEHOLDER;
}
