s8 *MKIniLine::GetFieldName() {
    u16 temp_r0_1227;

    temp_r0_1227 = this->unk4;
    if (temp_r0_1227 == 0xFFFF) {
        return NULL;
    }
    return M2C_FIELD(this->unkC, s8 **, 0) + ((temp_r0_1227 * 4) & 0x3FFFC);
}
