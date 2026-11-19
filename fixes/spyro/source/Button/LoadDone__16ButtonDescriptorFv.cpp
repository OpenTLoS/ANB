void ButtonDescriptor::LoadDone() {
    GamePropDescriptor::LoadDone();
    M2C_FIELD(this, s32 *, 0xE4) = (long) (((MKAnimScript *) this->unk34)->GetAnim("inactive"));
    M2C_FIELD(this, s32 *, 0xE8) = (long) (((MKAnimScript *) this->unk34)->GetAnim("activating"));
    M2C_FIELD(this, s32 *, 0xEC) = (long) (((MKAnimScript *) this->unk34)->GetAnim("active"));
    M2C_FIELD(this, s32 *, 0xF0) = (long) (((MKAnimScript *) this->unk34)->GetAnim("deactivating"));
}
