void SpeedwayCynder::Deinit() {
    u32 *temp_r3_2295;
    u32 *temp_r31_2300;

    this->unk24C.Deinit();
    do {
        temp_r3_2295 = (u32 *) (((u8 *) M2C_FIELD(this, u32 **, 0x3FC)) - 4);
        M2C_FIELD(this, u32 **, 0x3FC) = temp_r3_2295;
    } while ((u32) *temp_r3_2295 != 0U);
    temp_r31_2300 = M2C_FIELD(this, u32 **, 0x3FC);
    if (temp_r31_2300 != (u32 *) &gEmptyPtrList) {
        if (MKHeap::Current() != NULL) {
            ((MKHeap *) (MKHeap::Current()))->Free(temp_r31_2300, NULL, 0);
        } else {
            free(temp_r31_2300);
        }
    }
    M2C_FIELD(this, u32 **, 0x3FC) = NULL;
    KDSound_Stop((int *) &this->unk3A8);
    KDSound_Stop((int *) &this->unk3D0);
    KDSound_Stop((int *) &this->unk370);
    KDProp::Deinit();
}
