void MobilePlatform::Init() {
    MobilePlatformDescriptor *desc;

    Platform::Init();
    MobilePlatform::mpfLoadInfo[0xC] = 0;
    M2C_FIELD(MobilePlatform::mpfLoadInfo, f32 *, 0) = 7.0f;
    M2C_FIELD(MobilePlatform::mpfLoadInfo, f32 *, 4) = -1.0f;
    M2C_FIELD(MobilePlatform::mpfLoadInfo, f32 *, 8) = 0.0f;
    ((KDSplinePathSegment *) &M2C_FIELD(this, u8 *, 0x19C))->Init();
    this->unk184 = 0;
    this->unk188 = 2;
    M2C_FIELD(this, u8 *, 0x1E4) = 0;
    this->unk18C = 0.0f;
    this->unk180 = 0.0f;
    this->unk190 = 0.0f;
    this->unk198 = 0.0f;
    M2C_FIELD(this, s32 *, 0x1F0) = 0;
    M2C_FIELD(this, f32 *, 0x1F4) = 1.0f;
    M2C_FIELD(this, f32 *, 0x1F8) = -1.0f;
    M2C_FIELD(this, u8 *, 0x1EC) = 0;
    M2C_FIELD(this, f32 *, 0x244) = 0.0f;
    M2C_FIELD(this, f32 *, 0x248) = 0.0f;
    M2C_FIELD(this, u8 *, 0x218) = 0;
    desc = checked_cast<MobilePlatformDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    if (M2C_FIELD(desc, s32 *, 0x134) != 0) {
        ((KDSoundFader *) &M2C_FIELD(this, s32 *, 0x21C))->Init(1.0f, 1.0f);
    }
}
