s32 MKArchive_Exists(const char *arg0, int *arg1) {
    RkvFileEntry *FindBestEntry(const char *, int *);
    RkvFileEntry *temp_r3_659;

    if ((((u8 (*)(M2C_UNK)) pExistInterceptHandler) != NULL) && (((u8 (*)(const char *, int *, s32)) pExistInterceptHandler)(arg0, arg1, 0) != 0)) {
        return 1;
    }
    temp_r3_659 = FindBestEntry(arg0, NULL);
    if ((temp_r3_659 != NULL) && (arg1 != NULL)) {
        *arg1 = (s32) temp_r3_659->unk4;
    }
    if ((temp_r3_659 != NULL) && (temp_r3_659->unk10 == 0)) {
        temp_r3_659->unk10 = -1;
    }
    return (temp_r3_659 != NULL) ? 1 : 0;
}
