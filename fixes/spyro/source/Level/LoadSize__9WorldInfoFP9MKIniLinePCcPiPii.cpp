u8 WorldInfo::LoadSize(MKIniLine *arg0, const char *arg1, int *arg2, int *arg3, int arg4) {
    s32 SizeToInt(const char *, int);
    const char *sp8;
    s32 var_r31;

    var_r31 = arg0->IsField(arg1);
    if ((u8) var_r31 != 0) {
        sp8 = NULL;
        arg0->AsString(0, &sp8);
        *arg2 = SizeToInt(sp8, arg4);
        if (arg3 != NULL) {
            *arg3 = *arg2;
        }
    }
    return var_r31;
}
