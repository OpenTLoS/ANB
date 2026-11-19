s32 GameCamera2::CameraStatesMessage(MKMessage *arg0) {
    KDCameraStateChangeRequest *temp_r5;
    s32 temp_r6;

    if ((u8) KDCamera::CameraStatesMessage(arg0) != 0) {
        return 1;
    }
    if ((u8) this->unk26C->IsEmuStateMessage(arg0->unk0) != 0) {
        temp_r5 = this->unk160;
        temp_r6 = arg0->unk0;
        temp_r5->unk7C += 1;
        ((s32 *) temp_r5)[temp_r5->unk7C] = temp_r6;
        return 1;
    }
    return 0;
}
