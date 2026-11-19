void PlaySecondaryAnimCE::LoadDone() {
    this->unk28.Init(this->unk80, this->unk84);
    this->unk88 = (MKAnim *) this->unk28.GetAnim((const char *) &this->unk4);
}
