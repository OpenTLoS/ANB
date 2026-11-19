void SpeedwayFX::Resolve() {
    this->unk0 = checked_cast<FireBombFXDescriptor *, MKPropDescriptor>(M2C_FIELD(*gMK, MKPropDescriptor *(**)(void **, void *), 0x5C)(gMK, (void *) "SpeedwayFirebomb"));
}
