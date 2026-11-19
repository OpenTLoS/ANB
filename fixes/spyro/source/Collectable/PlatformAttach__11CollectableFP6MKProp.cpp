void Collectable::PlatformAttach(MKProp *arg0) {
    struct {
        s32 unk0;
        s32 unk4;
        u8 *unk8;
        s8 unkC;
        s32 unk10;
    } msg;

    this->unkC4 = arg0;
    msg.unk4 = 0;
    msg.unk0 = 0x23;
    msg.unk8 = &this->unkB0;
    msg.unkC = 0;
    msg.unk10 = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x44), void (**)(void *, void *, s32, s32), 0x2C)(arg0, &msg, 0x23, 0);
}
