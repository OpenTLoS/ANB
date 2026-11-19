extern "C" s32 strcmpi(const char *, const char *);

MKHeap *MKGrass_GetGrassTypeId(const char *arg0) {
    s8 *var_r31;

    var_r31 = (s8 *) gpGrassTypes;
    while ((u32) var_r31 < (u32) ((s8 *) gpGrassTypes + gnGrassTypes * 0x30)) {
        if (strcmpi((const char *) var_r31, arg0) == 0) {
            return (MKHeap *) (((s32) var_r31 - (s32) gpGrassTypes) / 0x30);
        }
        var_r31 += 0x30;
    }
    return (MKHeap *) -1;
}
