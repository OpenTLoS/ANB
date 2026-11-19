s32 MKIniLine::GetString(int arg0) {
    MKIni *temp_r5_1196;
    u16 *temp_r3_1196;

    if (arg0 >= (s16) this->unk0) {
        return 0;
    }
    temp_r5_1196 = this->unkC;
    temp_r3_1196 = (u16 *) temp_r5_1196->unk4;
    return M2C_FIELD(temp_r5_1196, s32 *, 0) + (temp_r3_1196[this->unk6 + arg0] * 4);
}
