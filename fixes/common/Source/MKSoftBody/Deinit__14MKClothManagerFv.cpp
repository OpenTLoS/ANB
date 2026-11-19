void MKClothManager::Deinit() {
    MKModel **temp_r31;
    MKModel **temp_r3;

    do {
        temp_r3 = (MKModel **) ((s8 *) this->unk0 - 4);
        this->unk0 = temp_r3;
    } while ((MKModel *) *temp_r3 != NULL);
    temp_r31 = this->unk0;
    if (temp_r31 != (MKModel **) &gEmptyPtrList) {
        if (MKHeap::Current() != NULL) {
            ((MKHeap *) (MKHeap::Current()))->Free(temp_r31, NULL, 0);
        } else {
            free((s8 *) temp_r31);
        }
    }
    this->unk0 = NULL;
}
