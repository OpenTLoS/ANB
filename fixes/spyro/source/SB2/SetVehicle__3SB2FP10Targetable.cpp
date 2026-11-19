void SB2::SetVehicle(Targetable *arg0) {
    this->unk0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), Character *(**)(Targetable *), 0xC)(arg0);
}
