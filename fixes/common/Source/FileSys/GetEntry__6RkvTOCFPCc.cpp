RkvFileEntry *RkvTOC::GetEntry(const char *arg0) {
    void EntryCompare(const void *, const void *);
    RkvFileEntry *var_r3_725;
    s8 *temp_r0_727;
    static s8 *key[6];

    var_r3_725 = NULL;
    temp_r0_727 = this->unk68;
    if (temp_r0_727 != NULL) {
        *key = (signed char *) (arg0);
        var_r3_725 = (RkvFileEntry *) Util_BinarySearch(key, temp_r0_727, this->unk64, 0x18, (int (*)(const void *, const void *)) EntryCompare);
        if ((var_r3_725 != NULL) && ((s32) var_r3_725->unk8 < 0)) {
            var_r3_725 = NULL;
        }
    }
    return var_r3_725;
}
