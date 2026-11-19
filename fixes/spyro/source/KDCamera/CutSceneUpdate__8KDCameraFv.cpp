void KDCamera::CutSceneUpdate() {
    Matrix sp10;
    KDS_Message_SetCamera *temp_r3;
    KDS_Message_SetCameraSimple *temp_r3_2;

    if ((this->unk58->IsMessageStored(0x800) != 0) || (this->unk58->IsMessageStored(0x801) != 0)) {
        if (this->unk58->IsMessageStored(0x800) != 0) {
            temp_r3 = checked_cast<KDS_Message_SetCamera *, MKMessage>((MKMessage *) this->unk58->GetMessage(0x800));
            M2C_STRUCT_COPY(&sp10, temp_r3->unk8, 0x40);
        } else {
            temp_r3_2 = checked_cast<KDS_Message_SetCameraSimple *, MKMessage>((MKMessage *) this->unk58->GetMessage(0x801));
            M2C_STRUCT_COPY(&sp10, (s8 *) temp_r3_2 + 0xC + 4, 0x40);
        }
        SetLTW(sp10);
    }
}
