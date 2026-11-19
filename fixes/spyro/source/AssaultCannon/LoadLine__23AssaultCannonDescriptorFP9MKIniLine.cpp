extern "C" int stricmp(const char *, const char *);

s32 AssaultCannonDescriptor::LoadLine(MKIniLine *arg0) {
    const char *sp8;

    if ((((u8) ShatterableDescriptor::LoadLine(arg0)) != 0) || (((u8) arg0->LoadString("turretSubObject", (const char **) ((s8 *) this + 0x16C), 0)) != 0) || (((u8) arg0->LoadInt("GemsOnDeath", (int *) ((s8 *) this + 0x1A8), 0)) != 0) || (((u8) arg0->LoadFloat("spitFadeIn", (float *) ((s8 *) this + 0x198), 0)) != 0) || (((u8) arg0->LoadFloat("spitFadeOut", (float *) ((s8 *) this + 0x19C), 0)) != 0) || (((u8) arg0->LoadFloat("splatFadeIn", (float *) ((s8 *) this + 0x1A0), 0)) != 0) || (((u8) arg0->LoadFloat("splatFadeOut", (float *) ((s8 *) this + 0x1A4), 0)) != 0) || (((u8) KDSound_LoadLine(arg0, "spitSound", (int *) ((s8 *) this + 0x190))) != 0) || (((u8) KDSound_LoadLine(arg0, "splatSound", (int *) ((s8 *) this + 0x194))) != 0)) {
        return 1;
    }
    if (((u8) arg0->IsField("TurretType")) != 0) {
        arg0->AsString(0, &sp8);
        if (stricmp(sp8, "Fire") == 0) {
            M2C_FIELD(this, s32 *, 0x174) = 0;
        } else if (stricmp(sp8, "Earth") == 0) {
            M2C_FIELD(this, s32 *, 0x174) = 1;
        } else if (stricmp(sp8, "Elec") == 0) {
            M2C_FIELD(this, s32 *, 0x174) = 2;
        } else if (stricmp(sp8, "Ice") == 0) {
            M2C_FIELD(this, s32 *, 0x174) = 3;
        } else if (stricmp(sp8, "SWFire") == 0) {
            M2C_FIELD(this, s32 *, 0x174) = 4;
        } else if (stricmp(sp8, "SWIce") == 0) {
            M2C_FIELD(this, s32 *, 0x174) = 5;
        }
        return 1;
    }
    return 0;
}
