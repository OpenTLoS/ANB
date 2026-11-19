extern "C" s32 stricmp(s8 *, s8 *);

s32 MKIniLine::LoadBool(const char *arg0, bool *arg1, int arg2) {
    u16 temp_r0_682;

    temp_r0_682 = this->unk4;
    if ((temp_r0_682 != 0xFFFF) && (stricmp(M2C_FIELD(this->unkC, s8 **, 0) + ((temp_r0_682 * 4) & 0x3FFFC), (s8 *) arg0) == 0)) {
        return AsBool(arg2, arg1);
    }
    return 0;
}
