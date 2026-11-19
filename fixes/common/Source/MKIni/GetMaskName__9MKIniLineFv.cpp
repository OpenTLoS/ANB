u8 *MKIniLine::GetMaskName() {
    u16 temp_r0_1211;

    temp_r0_1211 = this->unkA;
    if (temp_r0_1211 == 0xFFFF) {
        return NULL;
    }
    return M2C_FIELD(this->unkC, u8 **, 0) + ((temp_r0_1211 * 4) & 0x3FFFC);
}
