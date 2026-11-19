void Shatterable::PlatformDetach() {
    struct {
        s32 unk0;
        s32 unk4;
        u8 *unk8;
        s8 unkC;
        s32 unk10;
    } sp8;
    MKProp *temp_r3_1850;

    temp_r3_1850 = this->unk170;
    if (temp_r3_1850 != NULL) {
        sp8.unk4 = 0;
        sp8.unk0 = 0x24;
        sp8.unk8 = (u8 *) &this->unk140;
        sp8.unkC = 0;
        sp8.unk10 = 0;
        (*(void (**)(MKProp *, void *, s32, s32)) ((s8 *) M2C_FIELD(temp_r3_1850, void **, 0x44) + 0x2C))(temp_r3_1850, &sp8, 0x24, 0);
        this->unk170 = NULL;
    }
}
