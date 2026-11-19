void Collectable::PlatformDetach() {
    struct {
        s32 unk0;
        s32 unk4;
        u8 *unk8;
        s8 unkC;
        s32 unk10;
    } msg;
    MKProp *temp_r3_757;

    temp_r3_757 = this->unkC4;
    if (temp_r3_757 != NULL) {
        msg.unk4 = 0;
        msg.unk0 = 0x24;
        msg.unk8 = &this->unkB0;
        msg.unkC = 0;
        msg.unk10 = 0;
        M2C_FIELD(M2C_FIELD(temp_r3_757, void **, 0x44), void (**)(void *, void *, s32, s32), 0x2C)(temp_r3_757, &msg, 0x24, 0);
        this->unkC4 = NULL;
    }
}
