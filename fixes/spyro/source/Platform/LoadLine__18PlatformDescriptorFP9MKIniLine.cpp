s32 PlatformDescriptor::LoadLine(MKIniLine *arg0) {
    s32 var_r31_817;

    var_r31_817 = 0;
    if (((u8) GamePropDescriptor::LoadLine(arg0) != 0) || ((u8) arg0->LoadFloat("maxTilt", &M2C_FIELD(this, f32 *, 0xE4), 0) != 0) || ((u8) arg0->LoadBool("bUpdateRotationMatrix", (bool *) &M2C_FIELD(this, u8 *, 0xF5), 0) != 0) || ((u8) arg0->LoadFloat("rotVel", &M2C_FIELD(this, f32 *, 0xF8), 0) != 0) || ((u8) arg0->LoadFloat("maxShadowHeight", &M2C_FIELD(this, f32 *, 0xFC), 0) != 0) || ((u8) arg0->LoadBool("enableSway", (bool *) &M2C_FIELD(this, u8 *, 0x104), 0) != 0) || ((u8) arg0->LoadBool("enableBob", (bool *) &M2C_FIELD(this, u8 *, 0x118), 0) != 0)) {
        var_r31_817 = 1;
    }
    return var_r31_817;
}
