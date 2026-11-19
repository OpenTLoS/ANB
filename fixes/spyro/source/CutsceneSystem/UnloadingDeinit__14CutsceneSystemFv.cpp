void CutsceneSystem::UnloadingDeinit() {
    if (this->unk74 != 2) {
        if (this->unk78 != NULL && (u8) ((KDSynkerPlayer3 *) this->unk78)->IsActive() != 0) {
            void (**vtbl)(MKVector3 *) = *(void (***)(MKVector3 *)) this->unk78;
            vtbl[3](this->unk78);
        }
        Deactivate();
    }
}
