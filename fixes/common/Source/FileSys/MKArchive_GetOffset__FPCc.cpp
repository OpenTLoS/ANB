u32 MKArchive_GetOffset(const char *arg0) {
    RkvFileEntry *FindBestEntry(const char *, int *);
    s32 sp8;
    RkvFileEntry *temp_r3_15;
    u8 var_r6_17;

    temp_r3_15 = FindBestEntry(arg0, (int *) &sp8);
    var_r6_17 = 0;
    if ((temp_r3_15 != NULL) && (sp8 == (s32) (nmbrRkvs - 1))) {
        var_r6_17 = 1;
    }
    if (var_r6_17 != 0) {
        return temp_r3_15->unk8;
    }
    return -1U;
}
