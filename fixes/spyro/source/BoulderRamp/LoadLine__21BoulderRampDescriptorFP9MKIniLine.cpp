s32 BoulderRampDescriptor::LoadLine(MKIniLine *arg0) {
    s32 var_r31_662;

    var_r31_662 = 0;
    if (((u8) GamePropDescriptor::LoadLine(arg0) != 0) || ((u8) KDSound_LoadLine(arg0, "ballJumpSound", (int *) &M2C_FIELD(this, s32 *, 0xE4)) != 0) || ((u8) KDSound_LoadLine(arg0, "ballSinkSound", (int *) &M2C_FIELD(this, s32 *, 0xE8)) != 0) || ((u8) KDSound_LoadLine(arg0, "ballStopSound", (int *) &M2C_FIELD(this, s32 *, 0xEC)) != 0)) {
        var_r31_662 = 1;
    }
    return var_r31_662;
}
