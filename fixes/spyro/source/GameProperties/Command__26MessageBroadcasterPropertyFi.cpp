void MessageBroadcasterProperty::Command(int arg0) {
    s32 spC;
    s8 *sp8;
    u8 *temp_r3;

    switch (arg0) {
    case 1:
        temp_r3 = *(u8 **) KDProperty::pInstanceMem;
        *(temp_r3 + this->unk8) = 1;
        return;
    case 2:
        temp_r3 = *(u8 **) KDProperty::pInstanceMem;
        *(temp_r3 + this->unk8) = 0;
        return;
    case 3:
        spC = 0;
        sp8 = this->unk14;
        M2C_FIELD(*gMK, M2C_UNK (**)(void **, s8 **, s32, M2C_UNK, s32, M2C_UNK, f32), 0x94)(gMK, &sp8, this->unk18, 0, M2C_FIELD(*KDProperty::pInstanceMem, s32 *, 8) + 0x30, 1, this->unk10);
        return;
    }
}
