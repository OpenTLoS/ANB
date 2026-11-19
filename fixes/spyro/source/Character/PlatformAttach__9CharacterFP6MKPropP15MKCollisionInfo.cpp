void Character::PlatformAttach(MKProp *arg0, MKCollisionInfo *arg1) {
    MKCollisionInfo *sp2C;
    u8 sp28;
    u8 *sp24;
    s32 sp20;
    s32 sp1C;
    u8 sp18;
    MKCollisionInfo *sp14;
    u8 *sp10;
    s32 spC;
    s32 sp8;
    MKProp *temp_r3_2314;
    s32 temp_r3_2301;

    PlatformDetach();
    temp_r3_2301 = M2C_FIELD(arg0->unk0, s32 *, 0xC);
    if (temp_r3_2301 & 0x4000) {
        this->unk63C = arg0;
        sp20 = 0;
        sp1C = 0x23;
        sp24 = &this->unk670;
        sp28 = 0;
        sp2C = arg1;
        temp_r3_2314 = this->unk63C;
        temp_r3_2314->Message((MKMessage *) &sp1C);
        if (sp28 == 0) {
            this->unk63C = NULL;
        }
    } else if (temp_r3_2301 & 0x20000) {
        spC = 0;
        sp8 = 0x99;
        sp10 = &this->unk648;
        sp14 = arg1;
        sp18 = 0;
        arg0->Message((MKMessage *) &sp8);
    }
}
