void FadeCE::Update() {
    f64 sp10;
    f64 sp8;

    this->unk14 = M2C_FIELD(&KDSynkerPlayerEvent::updateData, f32 *, 0);
    sp8 = this->unk8;
    sp10 = M2C_FIELD(this, f64 *, 0x10);
    M2C_FIELD(&gb, f64 *, 0x40) = sp8;
    M2C_FIELD(&gb, f64 *, 0x48) = sp10;
}
