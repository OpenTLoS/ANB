void TrainChaseSpyro::Deinit() {
    s32 spC;
    s32 sp8;
    s32 temp_r3_5489;

    spC = 0;
    sp8 = 0xB4;
    Message((MKMessage *) &sp8);
    this->unkE4 &= ~0x80;
    this->unkE4 &= ~0x40;
    this->unkE4 &= ~0x20;
    KDSound_Stop((int *) &this->unkE8);
    KDSound_Stop((int *) &this->unk110);
    KDSound_Stop((int *) &this->unk138);
    temp_r3_5489 = this->unk164;
    if (temp_r3_5489 != 0) {
        PhrasePlayer_StopEvent(temp_r3_5489);
    }
    operator delete(this->unk290);
    ((KDStateMachine<TrainChaseSpyro> *) &this->unk260)->Exit(this);
    operator delete(this->unk294);
    this->unk1B8.Deinit();
    this->unk2A8.Deinit();
    this->unk734.Deinit();
    this->unk29C->Deinit();
    operator delete(this->unk29C);
    this->unk29C = NULL;
    this->unk724->Destroy();
    GameProp::Deinit();
}
