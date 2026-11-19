void Character::PlatformDetach() {
    s32 sp2C;
    s8 sp28;
    u8 *sp24;
    s32 sp20;
    s32 sp1C;
    s8 sp18;
    u8 *sp10;
    s32 spC;
    s32 sp8;
    MKProp *temp_r3_2246;
    void *temp_r3_2266;

    /* Virtual slot 0x2c (index 11) reached through the vtable pointer at object offset 0x44. */
    typedef void (*VFn)(void *, s32 *, s32, s32);

    temp_r3_2246 = this->unk63C;
    if (temp_r3_2246 != NULL) {
        sp20 = 0;
        sp1C = 0x24;
        sp24 = &this->unk670;
        sp28 = 0;
        sp2C = 0;
        M2C_FIELD(M2C_FIELD(temp_r3_2246, void **, 0x44), VFn *, 0x2c)(temp_r3_2246, &sp1C, 0x24, 0);
        this->unk63C = NULL;
        return;
    }
    temp_r3_2266 = this->unk664;
    if (temp_r3_2266 != NULL) {
        spC = 0;
        sp8 = 0x9A;
        sp10 = &this->unk648;
        sp18 = 0;
        M2C_FIELD(M2C_FIELD(temp_r3_2266, void **, 0x44), VFn *, 0x2c)(temp_r3_2266, &sp8, 0x9A, 0);
    }
}
