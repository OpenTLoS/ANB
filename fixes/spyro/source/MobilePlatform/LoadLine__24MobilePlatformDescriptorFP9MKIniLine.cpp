s32 MobilePlatformDescriptor::LoadLine(MKIniLine *arg0) {
    s32 var_r31_1719;

    var_r31_1719 = 0;
    if (((u8) PlatformDescriptor::LoadLine(arg0) != 0) || ((u8) arg0->LoadFloat("BobFreq", &M2C_FIELD(this, f32 *, 0x124), 0) != 0) || ((u8) arg0->LoadFloat("BobMag", &M2C_FIELD(this, f32 *, 0x128), 0) != 0) || ((u8) arg0->LoadFloat("MaxSag", &M2C_FIELD(this, f32 *, 0x140), 0) != 0) || ((u8) KDSound_LoadLine(arg0, "sndScaleOut", (int *) &M2C_FIELD(this, s32 *, 0x130)) != 0) || ((u8) KDSound_LoadLine(arg0, "sndScaleIn", (int *) &M2C_FIELD(this, s32 *, 0x12C)) != 0) || ((u8) KDSound_LoadLine(arg0, "sndMoving", (int *) &M2C_FIELD(this, s32 *, 0x134)) != 0) || ((u8) KDSound_LoadLine(arg0, "sndStart", (int *) &M2C_FIELD(this, s32 *, 0x13C)) != 0) || ((u8) KDSound_LoadLine(arg0, "sndStop", (int *) &M2C_FIELD(this, s32 *, 0x138)) != 0)) {
        var_r31_1719 = 1;
    }
    return var_r31_1719;
}
