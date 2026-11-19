void TrainChaseSpyro::Resolve() {
    KDPropEx::Resolve();
    this->unk29C->Init((SpyroFXData *) M2C_FIELD(&gb, void **, 0x2C4), (MKProp *) this, &this->unk2A8);
}
