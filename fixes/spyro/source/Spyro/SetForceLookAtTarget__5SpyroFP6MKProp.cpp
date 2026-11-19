void Spyro::SetForceLookAtTarget(MKProp *arg0) {
    if (arg0 != NULL) {
        M2C_FIELD(this, MKProp **, 0x1C0) = arg0;
        M2C_FIELD(this, s8 *, 0x1BC) = 1;
        return;
    }
    M2C_FIELD(this, s32 *, 0x1C0) = 0;
    M2C_FIELD(this, s8 *, 0x1BC) = 0;
}
