extern "C" s32 stricmp(s8 *, const char *);

MKPropDescriptor *MKDistanceLevelChunk::FindDescriptor(const char *arg0) {
    s32 var_r31_2717;

    var_r31_2717 = this->unk148;
    while ((u32) var_r31_2717 != 0U) {
        if (stricmp(M2C_FIELD(var_r31_2717, s8 **, 0), arg0) == 0) {
            return (MKPropDescriptor *) var_r31_2717;
        }
        var_r31_2717 = M2C_FIELD(var_r31_2717, s32 *, 0x24);
    }
    return NULL;
}
