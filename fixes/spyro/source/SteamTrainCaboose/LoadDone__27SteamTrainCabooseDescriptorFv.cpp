void SteamTrainCabooseDescriptor::LoadDone() {
    GamePropDescriptor::LoadDone();
    M2C_FIELD(this, void **, 0xE4) = ((MKAnimScript *) this->unk34)->GetAnim("idle");
    M2C_FIELD(this, long *, 0xE8) = (long) (((MKAnimScript *) this->unk34)->GetAnim("idle"));
    M2C_FIELD(this, long *, 0xEC) = (long) (((MKAnimScript *) this->unk34)->GetAnim("flinch"));
    M2C_FIELD(this, long *, 0xF0) = (long) (((MKAnimScript *) this->unk34)->GetAnim("crash"));
    M2C_FIELD(this, long *, 0xF4) = (long) (checked_cast<Explosion3 *, MKProp>(gMK->CreateProp("Explosion3")));
}
