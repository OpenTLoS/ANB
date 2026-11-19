extern "C" s32 strcmpi(const char *, const char *);

s32 MKAnimScript::Exists(const char *arg0) {
    s32 var_r30_2700;
    s32 var_r31_2701;
    void *temp_r4_2717;

    var_r30_2700 = 0;
    var_r31_2701 = 0;
loop_4:
    temp_r4_2717 = M2C_FIELD(this->unk4, void **, 0x34);
    if (var_r30_2700 >= (s32) M2C_FIELD(temp_r4_2717, u16 *, 8)) {
        return 0;
    }
    if (strcmpi(arg0, *(const char **) ((u8 *) temp_r4_2717 + (var_r31_2701 + 0x10))) == 0) {
        return 1;
    }
    var_r30_2700 += 1;
    var_r31_2701 += 0x30;
    goto loop_4;
}
