void EnemyGoal_PatrolMode::Deinit() {
    Goal<Enemy> *temp_r3_1003;
    Goal<Enemy> *temp_r3_1008;
    Goal<Enemy> *temp_r3_1019;
    Goal<Enemy> *temp_r3_998;
    void *temp_r31_1029;
    void **vtbl;

    temp_r3_998 = this->unk24;
    temp_r3_998->Deinit();
    temp_r3_1003 = this->unk28;
    temp_r3_1003->Deinit();
    temp_r3_1008 = this->unk2C;
    temp_r3_1008->Deinit();
    operator delete(this->unk24);
    operator delete(this->unk28);
    operator delete(this->unk2C);
    temp_r3_1019 = this->unk20;
    if (temp_r3_1019 != NULL) {
        vtbl = M2C_FIELD(temp_r3_1019, void ***, 0);
        M2C_FIELD(vtbl, void (**)(void *), 0xC)(temp_r3_1019);
        operator delete(this->unk20);
    }
    temp_r31_1029 = this->unk1C;
    if (temp_r31_1029 != NULL) {
        if (MKHeap::Current() != NULL) {
            ((MKHeap *) (MKHeap::Current()))->Free(temp_r31_1029, NULL, 0);
        } else {
            free(temp_r31_1029);
        }
        this->unk1C = NULL;
    }
    this->unk10 = 0;
    this->unk18 = 0;
    this->unk14 = 0;
    this->unk8 = 1;
    this->unkC = NULL;
    this->unk9 = 0;
}
