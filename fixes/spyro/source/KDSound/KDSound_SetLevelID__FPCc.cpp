void KDSound_SetLevelID(const char *arg0) {
    if (arg0 != NULL) {
        strncpy((char *) &kdsData.unk8, arg0, 0xAU);
    }
}
