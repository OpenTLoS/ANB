extern "C" s32 stricmp(s8 *, const char *);

s32 KDSound_LoadLine(MKIniLine *arg0, const char *arg1, int *arg2) {
    const char *sp8;

    if (arg0->GetFieldName() != NULL) {
        if (stricmp(arg0->GetFieldName(), arg1) == 0) {
            sp8 = NULL;
            if ((u8) arg0->AsString(0, &sp8) != 0) {
                *arg2 = KDSound_ResolveSound(sp8, NULL);
                return 1;
            }
        }
    }
    return 0;
}
