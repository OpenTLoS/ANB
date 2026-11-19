void KDPathFollowerProperty::Update() {
    if ((u8) *(*(u8 **) KDProperty::pInstanceMem + this->unk8) != 0) {
        if ((u8) this->unk10 != 0) {
            UpdateSplinePath();
            return;
        }
        UpdateNormalPath();
    }
}
