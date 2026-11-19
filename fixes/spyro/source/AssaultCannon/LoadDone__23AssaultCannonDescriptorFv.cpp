void AssaultCannonDescriptor::LoadDone() {
    s32 var_r28;
    s32 var_r30;
    u16 temp_r3_idx;
    void *temp_r3;
    EnergyBeam *beam;

    ShatterableDescriptor::LoadDone();
    if (M2C_FIELD(this, s32 *, 0x174) == 2) {
        beam = checked_cast<EnergyBeam *, MKProp>(gMK->CreateProp("EnergyBeam"));
        M2C_FIELD(this, EnergyBeam **, 0x178) = beam;
    }
    if (MKHeap::Current() != NULL) {
        temp_r3 = MKHeap::Current()->Alloc(0x14, NULL, 0);
    } else {
        temp_r3 = malloc(0x14);
    }
    M2C_FIELD(this, void **, 0x17C) = temp_r3;
    var_r28 = 0;
    var_r30 = 0;
    do {
        temp_r3_idx = Tools_GetMatchingRefPointIndex(M2C_FIELD(this, MKModel **, 0x2C), (const char *) Str_Printf("elec%d", var_r28 + 1));
        var_r28 += 1;
        *(s32 *) ((s8 *) M2C_FIELD(this, void **, 0x17C) + var_r30) = (s32) temp_r3_idx;
        var_r30 += 4;
    } while (var_r28 < 5);
    M2C_FIELD(this, s32 *, 0x180) = (s32) Tools_GetMatchingRefPointIndex(M2C_FIELD(this, MKModel **, 0x2C), "ammo1");
    M2C_FIELD(this, s32 *, 0x184) = (s32) Tools_GetMatchingRefPointIndex(M2C_FIELD(this, MKModel **, 0x2C), "ammo3");
    M2C_FIELD(this, s32 *, 0x188) = (s32) Tools_GetMatchingRefPointIndex(M2C_FIELD(this, MKModel **, 0x2C), "ammo2");
    M2C_FIELD(this, s32 *, 0x18C) = (s32) Tools_GetMatchingRefPointIndex(M2C_FIELD(this, MKModel **, 0x2C), "ammo4");
}
