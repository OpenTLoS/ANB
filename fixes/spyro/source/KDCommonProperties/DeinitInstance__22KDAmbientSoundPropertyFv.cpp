void KDAmbientSoundProperty::DeinitInstance() {
    KDSound_Stop((int *) (*(u8 **) KDProperty::pInstanceMem + this->unk8));
}
