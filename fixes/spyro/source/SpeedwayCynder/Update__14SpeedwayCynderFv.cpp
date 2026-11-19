void *SpeedwayCynder::Update() {
    KDProp::Update();
    UpdateLookAtNodes();
    UpdateCameraZTime();
    UpdateCameraRoll();
    KDSound_Play3d(this->unk80, (const MKVector3 *) (((u8 *) this->unk8) + 0x30), 0U, 0.0f, 0U);
}
