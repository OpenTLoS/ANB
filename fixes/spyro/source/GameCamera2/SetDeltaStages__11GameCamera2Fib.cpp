void GameCamera2::SetDeltaStages(int arg0, bool arg1) {
    KDCameraDeltaStages *temp_r0;

    temp_r0 = checked_cast<GameCamera2Descriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0)->GetDeltaStages(arg0);
    ((KDCameraSimpleDelta *) this->unk54)->SetDeltaStages(temp_r0, 0, arg1);
}
