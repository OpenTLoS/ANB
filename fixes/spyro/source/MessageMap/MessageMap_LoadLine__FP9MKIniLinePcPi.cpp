s32 MessageMap_LoadLine(MKIniLine *arg0, char *arg1, int *arg2) {
    const char *sp8;

    sp8 = NULL;
    if ((u8) arg0->LoadString(arg1, &sp8, 0) != 0) {
        *arg2 = globalMessageMap.GetIdFromString(sp8);
        return 1;
    }
    return 0;
}
