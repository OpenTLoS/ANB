void TrainChaseSpyro::StateDeathUpdate() {
    f64 sp38;
    f64 sp30;
    TrainChaseSpyro *sp2C;
    s32 sp28;
    f64 sp20;
    f64 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    f64 temp_f0_4319;
    f64 temp_f1_4318;
    void *temp_r5_4317;

    UpdateCartPosition();
    UpdateCartCollisions();
    UpdateCartOrientation();
    UpdateCameraInfo();
    if (this->unk724->unk2C & 1) {
        sp2C = NULL;
        temp_r5_4317 = this->unk8;
        temp_f1_4318 = M2C_FIELD(temp_r5_4317, f64 *, 0x30);
        temp_f0_4319 = M2C_FIELD(temp_r5_4317, f64 *, 0x38);
        sp18 = temp_f1_4318;
        sp28 = 0x57;
        sp30 = temp_f1_4318;
        sp38 = temp_f0_4319;
        sp2C = this;
        sp20 = temp_f0_4319;
        Message((MKMessage *) &sp28);
        sp14 = 0;
        sp10 = 0xB4;
        Message((MKMessage *) &sp10);
        spC = 0;
        sp8 = 0xB5;
        Message((MKMessage *) &sp8);
        this->unk164 = PhrasePlayer_PlayEvent("WhenSpyroRespawns");
        this->unk738 = 0;
    }
}
