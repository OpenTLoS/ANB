s32 LavaSmashPropDescriptor::LoadLine(MKIniLine *arg0) {
    s32 var_r31_796;

    var_r31_796 = 0;
    if (((u8) ShatterableDescriptor::LoadLine(arg0) != 0) || ((u8) arg0->LoadFloat("burnRadius", &M2C_FIELD(this, f32 *, 0x16C), 0) != 0) || ((u8) arg0->LoadFloat("lavaBubbleYOffset", &M2C_FIELD(this, f32 *, 0x170), 0) != 0) || ((u8) arg0->LoadFloat("sinkSpeed", &M2C_FIELD(this, f32 *, 0x178), 0) != 0) || ((u8) arg0->LoadFloat("sinkDepth", &M2C_FIELD(this, f32 *, 0x174), 0) != 0) || ((u8) arg0->LoadFloat("LavaSoundFadeIn", &M2C_FIELD(this, f32 *, 0x180), 0) != 0) || ((u8) arg0->LoadFloat("LavaSoundFadeOut", &M2C_FIELD(this, f32 *, 0x184), 0) != 0) || ((u8) KDSound_LoadLine(arg0, "LavaBubbleSound", (int *) &M2C_FIELD(this, s32 *, 0x17C)) != 0)) {
        var_r31_796 = 1;
    }
    return var_r31_796;
}
