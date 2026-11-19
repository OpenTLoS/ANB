void SpeedWaySpyro::SetTargetMovementOffset(const MKVector3 &arg0) {
    MKVector3 sp8;

    sp8 = ClampMagnitude(arg0, M2C_FIELD((checked_cast<SpeedWaySpyroDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0)), f32 *, 0x164));
    *(MKVector3 *) &this->unk318 = sp8;
}
