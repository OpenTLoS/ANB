extern "C" s32 strcmpi(const char *, const char *);

s8 Animation::GetNodeIndex(const char *arg0) {
    s32 var_r31_1730;
    s32 var_r30_1729;

    var_r30_1729 = 0;
    var_r31_1730 = 0;
    while (var_r30_1729 < (s8) M2C_FIELD(M2C_FIELD(this->unk0, void **, 0x28), u8 *, 4)) {
        if (strcmpi(M2C_FIELD(M2C_FIELD(this->unk0, void **, 0x28), const char **, var_r31_1730 + 0x30), arg0) == 0) {
            return var_r30_1729;
        }
        var_r30_1729 += 1;
        var_r31_1730 += 0x20;
    }
    return -1;
}
