void MKPackage_DeinitModule() {
    MKArchive_SetLoadInterceptHandler((void *(*)(const char *, int *, void *, int *))pPreviousHandler);
    pPreviousHandler = NULL;
}
