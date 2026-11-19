extern "C" void __dl__FPv(void *);

void Character::Deinit() {
    MKMaterial *temp_r3_4790;
    SB2 *temp_r3_4766;
    void *temp_r31_4797;
    void *temp_r3_4777;

    temp_r3_4766 = this->unk640;
    if (temp_r3_4766 != NULL) {
        temp_r3_4766->Deinit();
        __dl__FPv(this->unk640);
    }
    PlatformDetach();
    this->unk600.Deinit();
    temp_r3_4777 = this->unk630;
    if (temp_r3_4777 != NULL) {
        ((MKAnimScript *) temp_r3_4777)->Destroy();
    }
    this->unk630 = NULL;
    this->unk4 = NULL;
    this->unk110.Deinit();
    temp_r3_4790 = this->unk644;
    if (temp_r3_4790 != NULL) {
        MKMaterial_Destroy(temp_r3_4790);
    }
    this->unk644 = NULL;
    temp_r31_4797 = this->unk634;
    if (temp_r31_4797 != NULL) {
        if (MKHeap::Current() != NULL) {
            ((MKHeap *) (MKHeap::Current()))->Free(temp_r31_4797, NULL, 0);
        } else {
            free(temp_r31_4797);
        }
    }
    this->unk634 = NULL;
    if ((Character *) EnemyHud_GetEnemy() == this) {
        EnemyHud_Modified(NULL, 0.0f, 0.0f, 0.0f);
    }
    MKProp::Deinit();
}
