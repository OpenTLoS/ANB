void Shatterable::PlatformAttach(MKProp *arg0, MKCollisionInfo *arg1) {
    struct {
        s32 unk0;
        s32 unk4;
        u8 *unk8;
        u8 unkC;
        MKCollisionInfo *unk10;
    } sp8;
    MKProp *temp_r3_1888;

    PlatformDetach();
    this->unk170 = arg0;
    temp_r3_1888 = this->unk170;
    if (temp_r3_1888 != NULL) {
        sp8.unk4 = 0;
        sp8.unk0 = 0x23;
        sp8.unk8 = (u8 *) &this->unk140;
        sp8.unkC = 0;
        sp8.unk10 = arg1;
        (*(void (**)(MKProp *, void *, s32, s32)) ((s8 *) M2C_FIELD(temp_r3_1888, void **, 0x44) + 0x2C))(temp_r3_1888, &sp8, 0x23, 0);
        if (sp8.unkC == 0) {
            this->unk170 = NULL;
        }
    }
}
