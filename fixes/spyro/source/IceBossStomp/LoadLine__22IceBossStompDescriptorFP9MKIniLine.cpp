s32 IceBossStompDescriptor::LoadLine(MKIniLine *arg0) {
    s32 var_r31_2685;

    var_r31_2685 = 0;
    if (((u8) ProjectileDescriptor::LoadLine(arg0) != 0) || ((u8) arg0->LoadString("CrystalName", (const char **) &M2C_FIELD(this, s8 **, 0xF8), 0) != 0) || ((u8) DataMap_LoadLine(arg0, "Element", &ElementTypeDataMap, (unsigned int *) &M2C_FIELD(this, s32 *, 0xFC)) != 0)) {
        var_r31_2685 = 1;
    }
    return var_r31_2685;
}
