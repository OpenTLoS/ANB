void Ball::PlatformDetach() {
    u8 msgA[0x14];
    u8 msgB[0x14];
    MKProp *temp_r3_369;
    void *temp_r3_389;

    temp_r3_369 = this->unk234;
    if (temp_r3_369 != NULL) {
        M2C_FIELD(msgA, s32 *, 0x4) = 0;
        M2C_FIELD(msgA, s32 *, 0x0) = 0x24;
        M2C_FIELD(msgA, MKProp ***, 0x8) = &this->unk238;
        M2C_FIELD(msgA, u8 *, 0xC) = 0;
        M2C_FIELD(msgA, s32 *, 0x10) = 0;
        temp_r3_369->Message((MKMessage *) msgA);
        this->unk234 = NULL;
        return;
    }
    temp_r3_389 = this->unk264;
    if (temp_r3_389 != NULL) {
        M2C_FIELD(msgB, s32 *, 0x4) = 0;
        M2C_FIELD(msgB, s32 *, 0x0) = 0x9A;
        M2C_FIELD(msgB, MKProp ****, 0x8) = &this->unk248;
        M2C_FIELD(msgB, u8 *, 0x10) = 0;
        ((MKProp *) temp_r3_389)->Message((MKMessage *) msgB);
    }
}
