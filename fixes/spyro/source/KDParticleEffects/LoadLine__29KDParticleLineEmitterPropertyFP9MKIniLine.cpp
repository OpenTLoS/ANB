s32 KDParticleLineEmitterProperty::LoadLine(MKIniLine *arg0) {
    s32 var_r31_539;

    var_r31_539 = 0;
    if (((u8) arg0->LoadString("line", (const char **) ((s8 *) this + 0x24), 0) != 0) || ((u8) KDParticleEmitterProperty::LoadLine(arg0) != 0)) {
        var_r31_539 = 1;
    }
    return var_r31_539;
}
