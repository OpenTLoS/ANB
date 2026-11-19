MKWidgetContainer::MKWidgetContainer(MKWidgetDescriptor *arg0) : MKWidget(arg0) {
    f64 zero0 = M2C_FIELD(&MKVector3::zero, f64 *, 0);
    f64 zero8 = M2C_FIELD(&MKVector3::zero, f64 *, 8);
    this->unk28 = NULL;
    this->unk2C = 0;
    M2C_FIELD(this, f64 *, 0x30) = zero0;
    M2C_FIELD(this, f64 *, 0x38) = zero8;
    MKWidget_DisableFlag((MKWidget *) this, 4U);
}
