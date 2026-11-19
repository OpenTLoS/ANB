void SpeedwayCynder::GlideExit() {
    this->unk384->End();
    this->unk3F8 = 0;
    KDSound_Play3d(GS_SWCynderFireBreathStop, (const MKVector3 *) (((u8 *) this->unk8) + 0x30), 0U, -1, 0.0f, 0U);
}
