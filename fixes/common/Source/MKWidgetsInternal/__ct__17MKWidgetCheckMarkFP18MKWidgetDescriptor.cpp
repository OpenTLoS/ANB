MKWidgetCheckMark::MKWidgetCheckMark(MKWidgetDescriptor *arg0) : MKWidget(arg0) {
    if ((u8) this->unk8 == 0) {
        M2C_FIELD(this->unk4, s32 *, 0x68) = 0;
    }
    this->unk28 = 0;
    this->unk29 = 0;
}
