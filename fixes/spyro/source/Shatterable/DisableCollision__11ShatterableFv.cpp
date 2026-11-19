void Shatterable::DisableCollision() {
    PropFlagsClear((unsigned int *) &this->unk10, 0x100000U);
    *(((u8 *) this->unk168) + ((this->unk180 << 7) + 0x6C)) = 0;
}
