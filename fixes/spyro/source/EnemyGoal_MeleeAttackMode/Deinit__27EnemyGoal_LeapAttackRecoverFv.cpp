void EnemyGoal_LeapAttackRecover::Deinit() {
    Goal<Enemy> *temp_r3_519;
    Goal<Enemy> *temp_r3_524;
    void *temp_r31_534;

    temp_r3_519 = this->unk20;
    temp_r3_519->Deinit();
    temp_r3_524 = this->unk24;
    temp_r3_524->Deinit();
    operator delete(this->unk20);
    delete (EnemyGoal_LeapAttackMiss *) this->unk24;
    temp_r31_534 = this->unk1C;
    if (temp_r31_534 != NULL) {
        if (MKHeap::Current() != NULL) {
            ((MKHeap *) (MKHeap::Current()))->Free(temp_r31_534, NULL, 0);
        } else {
            free(temp_r31_534);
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
