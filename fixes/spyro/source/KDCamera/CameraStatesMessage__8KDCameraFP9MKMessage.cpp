s32 KDCamera::CameraStatesMessage(MKMessage *arg0) {
    KDCameraStateChangeRequest *temp_r5_4530;
    s32 temp_r6_4531;

    if ((u8) this->unk15C->IsStateMessage(arg0) != 0) {
        temp_r5_4530 = this->unk160;
        temp_r6_4531 = arg0->unk0;
        temp_r5_4530->unk7C += 1;
        *(s32 *) ((u8 *) temp_r5_4530 + (temp_r5_4530->unk7C * 4)) = temp_r6_4531;
        return 1;
    }
    return 0;
}
