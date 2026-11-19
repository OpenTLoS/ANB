void DoorDescriptor::LoadDone() {
    GamePropDescriptor::LoadDone();
    M2C_FIELD(this, s32 *, 0xE4) = (s32) ((MKAnimScript *) this->unk34)->GetAnim("Closed");
    M2C_FIELD(this, s32 *, 0xE8) = (s32) ((MKAnimScript *) this->unk34)->GetAnim("Opening");
    M2C_FIELD(this, s32 *, 0xEC) = (s32) ((MKAnimScript *) this->unk34)->GetAnim("Open");
    M2C_FIELD(this, s32 *, 0xF0) = (s32) ((MKAnimScript *) this->unk34)->GetAnim("Closing");
}
