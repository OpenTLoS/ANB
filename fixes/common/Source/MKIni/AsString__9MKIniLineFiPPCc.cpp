s32 MKIniLine::AsString(int arg0, const char **arg1) {
    MKIni *temp_r7_868;
    u16 *temp_r6_868;

    if (arg0 >= (s16) this->unk0) {
        return 0;
    }
    temp_r7_868 = this->unkC;
    temp_r6_868 = (u16 *) temp_r7_868->unk4;
    *arg1 = (const char *) (M2C_FIELD(temp_r7_868, s32 *, 0) + (temp_r6_868[this->unk6 + arg0] * 4));
    return 1;
}
