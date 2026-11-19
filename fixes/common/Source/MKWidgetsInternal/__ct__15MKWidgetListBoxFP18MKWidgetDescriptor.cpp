MKWidgetListBox::MKWidgetListBox(MKWidgetDescriptor *arg0) : MKWidgetScrollableFrame(arg0) {
    if ((u8) this->unk8 == 0) {
        M2C_FIELD(this->unk4, s32 *, 0x80) = 3;
        MKWidget_EnableFlag((MKWidget *) this, 0x01002000U);
    }
    this->unk3A0 = -1;
}
