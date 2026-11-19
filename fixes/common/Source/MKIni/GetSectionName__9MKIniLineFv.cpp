s8 *MKIniLine::GetSectionName() {
    u16 temp_r0_1243;

    temp_r0_1243 = this->unk2;
    if (temp_r0_1243 == 0xFFFF) {
        return NULL;
    }
    return M2C_FIELD(this->unkC, s8 **, 0) + ((temp_r0_1243 * 4) & 0x3FFFC);
}
