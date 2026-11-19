void ChestDescriptor::LoadDone() {
    GamePropDescriptor::LoadDone();
    M2C_FIELD(this, s32 *, 0xE4) = (s32) ((MKAnimScript *) this->unk34)->GetAnim("Closed");
    M2C_FIELD(this, s32 *, 0xE8) = (long) (((MKAnimScript *) this->unk34)->GetAnim("Opening"));
    M2C_FIELD(this, s32 *, 0xEC) = (long) (((MKAnimScript *) this->unk34)->GetAnim("Open"));
}
