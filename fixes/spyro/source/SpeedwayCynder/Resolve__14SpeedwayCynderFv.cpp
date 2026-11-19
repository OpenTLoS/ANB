void SpeedwayCynder::Resolve() {
    MKProp::Resolve();
    this->unk380 = checked_cast<FireBombFXDescriptor *, MKPropDescriptor>(M2C_FIELD(*gMK, MKPropDescriptor *(**)(void **, const char *), 0x5C)(gMK, "CynderFireBomb"));
    this->unk378 = (s32) checked_cast<SpeedWay *, MKProp>(M2C_FIELD(*gMK, MKProp *(**)(void **, const char *), 0x60)(gMK, "SpeedWay"));
    this->unk37C = checked_cast<SpeedWaySpyro *, MKProp>(M2C_FIELD(*gMK, MKProp *(**)(void **, const char *), 0x60)(gMK, "SpeedWaySpyro"));
}
