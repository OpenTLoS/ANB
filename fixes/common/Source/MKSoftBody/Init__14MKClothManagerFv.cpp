void MKClothManager::Init() {
    s8 *temp_r3;
    MKModel **var_r3;
    s32 temp_r30;
    s32 var_ctr;

    temp_r30 = M2C_FIELD(&gMKDefaults, s32 *, 0xA4);
    if (temp_r30 == 0) {
        this->unk0 = (MKModel **) ((s8 *) &gEmptyPtrList + 4);
        return;
    }
    if (MKHeap::Current() != NULL) {
        var_r3 = (MKModel **) (((MKHeap *) (MKHeap::Current()))->Alloc((temp_r30 + 2) * 4, NULL, 0));
    } else {
        var_r3 = malloc((temp_r30 + 2) * 4);
    }
    this->unk0 = var_r3;
    M2C_FIELD(this->unk0, s32 *, 0) = 0;
    var_ctr = temp_r30;
    if (temp_r30 > 0) {
        do {
            temp_r3 = (s8 *) this->unk0 + 4;
            this->unk0 = (MKModel **) temp_r3;
            M2C_FIELD(temp_r3, s32 *, 0) = 0xDEADBEEF;
            var_ctr -= 1;
        } while (var_ctr != 0);
    }
    temp_r3 = (s8 *) this->unk0 + 4;
    this->unk0 = (MKModel **) temp_r3;
    M2C_FIELD(temp_r3, s32 *, 0) = 0;
}
