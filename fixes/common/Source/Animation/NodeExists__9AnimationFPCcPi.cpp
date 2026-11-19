extern "C" s32 strcmpi(const char *, const char *);

u8 Animation::NodeExists(const char *arg0, int *arg1) {
    s32 var_r31_1771;
    s32 var_r30_1770;

    for (var_r30_1770 = 0, var_r31_1771 = 0; var_r30_1770 < (s8) M2C_FIELD(M2C_FIELD(this->unk0, void **, 0x28), u8 *, 4); var_r30_1770++, var_r31_1771 += 0x20) {
        if (strcmpi(*(const char **) ((s8 *) M2C_FIELD(this->unk0, void **, 0x28) + var_r31_1771 + 0x30), arg0) == 0) {
            if (arg1 != NULL) {
                *arg1 = var_r30_1770;
            }
            return 1U;
        }
    }
    return 0U;
}
