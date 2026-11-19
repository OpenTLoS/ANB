u8 WorldInfo::LoadSize(MKIniLine *arg0, const char *arg1, int *arg2, int *arg3, int arg4) {
    s32 SizeToInt(const char *, int);
    const char *sp8;
    u8 temp_r3_5256;

    temp_r3_5256 = arg0->IsField(arg1);
    if (temp_r3_5256 != 0) {
        sp8 = NULL;
        arg0->AsString(0, &sp8);
        *arg2 = SizeToInt(sp8, arg4);
        if (arg3 != NULL) {
            *arg3 = *arg2;
        }
    }
    return temp_r3_5256;
}
