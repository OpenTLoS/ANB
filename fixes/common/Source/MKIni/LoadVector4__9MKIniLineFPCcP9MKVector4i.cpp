extern "C" s32 stricmp(s8 *, s8 *);

s32 MKIniLine::LoadVector4(const char *arg0, MKVector4 *arg1, int arg2) {
    u16 temp_r0_507;

    temp_r0_507 = this->unk4;
    if ((temp_r0_507 != 0xFFFF) && (stricmp(M2C_FIELD(this->unkC, s8 **, 0) + ((temp_r0_507 * 4) & 0x3FFFC), (s8 *) arg0) == 0)) {
        return AsVector4(arg2, arg1);
    }
    return 0;
}
