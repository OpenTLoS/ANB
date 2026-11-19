void MobilePlatform::Deinit() {
    MobilePlatformDescriptor *desc;

    desc = checked_cast<MobilePlatformDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    if (M2C_FIELD(desc, s32 *, 0x134) != 0) {
        KDSound_Stop((int *) &M2C_FIELD(this, s32 *, 0x21C));
    }
    ((KDSplinePathSegment *) &M2C_FIELD(this, u8 *, 0x19C))->Deinit();
    Platform::Deinit();
}
