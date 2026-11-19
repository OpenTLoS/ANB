MKWidgetThumb::MKWidgetThumb(MKWidgetDescriptor *arg0) : MKWidget(arg0) {
    f64 zero0 = M2C_FIELD(&MKVector3::zero, f64 *, 0);
    f64 zero8 = M2C_FIELD(&MKVector3::zero, f64 *, 8);
    M2C_FIELD(this, f64 *, 0x28) = zero0;
    M2C_FIELD(this, f64 *, 0x38) = zero0;
    this->unk30 = zero8;
    this->unk40 = zero8;
    this->unk58 = 0;
}
