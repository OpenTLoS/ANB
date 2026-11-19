void KDSoundAttachmentProperty::InitInstance() {
    *(s32 *) (*(u8 **) KDProperty::pInstanceMem + this->unk8) = 0;
}
