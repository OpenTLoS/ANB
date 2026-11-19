extern "C" s32 stricmp(s8 *, s8 *);

s32 MKIniLine::LoadVector3(const char *arg0, MKVector3 *arg1, int arg2) {
    u16 temp_r0_542;

    temp_r0_542 = this->unk4;
    if ((temp_r0_542 != 0xFFFF) && (stricmp(M2C_FIELD(this->unkC, s8 **, 0) + ((temp_r0_542 * 4) & 0x3FFFC), (s8 *) arg0) == 0)) {
        return AsVector3(arg2, arg1);
    }
    return 0;
}
