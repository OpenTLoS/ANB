void CutsceneSystem::Deinit() {
    MKVector3 *temp_r31_2234;
    MKVector3 *temp_r3_2226;

    Deactivate();
    M2C_FIELD(&gb, u8 *, 0x396) = 0;
    if ((u8) ((KDSynkerPlayer3 *) this->unk78)->IsActive() != 0) {
        if ((u8) ((KDSynkerPlayer3 *) this->unk78)->IsUnloading() == 0) {
            bIgnoreEvent = 1;
            ((KDSynkerPlayer3 *) this->unk78)->SkipToEnd(1U);
            ((KDSynkerPlayer3 *) this->unk78)->Unload();
            MKRumble_Reset();
            bIgnoreEvent = 0;
        }
        while ((u8) ((KDSynkerPlayer3 *) this->unk78)->IsUnloading() != 0) {
            ((KDSynkerPlayer3 *) this->unk78)->Update();
        }
        temp_r3_2226 = this->unk78;
        (*(void (***)(void *)) temp_r3_2226)[3](temp_r3_2226);
    }
    this->unk68 = NULL;
    temp_r31_2234 = this->unk78;
    if (temp_r31_2234 != NULL) {
        if (MKHeap::Current() != NULL) {
            ((MKHeap *) (MKHeap::Current()))->Free(temp_r31_2234, NULL, 0);
        } else {
            void free(void *);
            free(temp_r31_2234);
        }
    }
    this->unk78 = NULL;
}
