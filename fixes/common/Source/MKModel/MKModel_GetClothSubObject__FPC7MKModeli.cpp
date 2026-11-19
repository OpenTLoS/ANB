MKCloth *MKModel_GetClothSubObject(const MKModel *arg0, int arg1) {
    ModelCloth *temp_r3_51;

    temp_r3_51 = arg0->unk84;
    if (temp_r3_51 != NULL) {
        return (MKCloth *)((s8 *)temp_r3_51->unk8 + (arg1 * 0xF8));
    }
    return NULL;
}
