s32 MineCartDescriptor::LoadLine(MKIniLine *arg0) {
    s32 var_r31_934;

    var_r31_934 = 0;
    if (((u8) GamePropDescriptor::LoadLine(arg0) != 0) || ((u8) KDSound_LoadLine(arg0, "travelSound", (int *) &M2C_FIELD(this, s32 *, 0xE4)) != 0) || ((u8) arg0->LoadFloat("soundfadeIn", &M2C_FIELD(this, f32 *, 0xE8), 0) != 0) || ((u8) arg0->LoadFloat("soundfadeOut", &M2C_FIELD(this, f32 *, 0xEC), 0) != 0)) {
        var_r31_934 = 1;
    }
    return var_r31_934;
}
