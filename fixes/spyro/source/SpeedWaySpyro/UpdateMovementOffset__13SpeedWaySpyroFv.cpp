void SpeedWaySpyro::UpdateMovementOffset() {
    MKVector3 sp8;

    if (this->unk98 & 2) {
        KDMath_CriticalDamp<MKVector3>(sp8, *((MKVector3 *) &this->unk308), *((MKVector3 *) &this->unk318), this->unk338, gUpdateTimeDelta);
        M2C_FIELD(this, f32 *, 0x308) = M2C_FIELD(this, f32 *, 0x308) + ((f32 *) &sp8)[0];
        M2C_FIELD(this, f32 *, 0x30C) = M2C_FIELD(this, f32 *, 0x30C) + ((f32 *) &sp8)[1];
        M2C_FIELD(this, f32 *, 0x310) = (f32) (M2C_FIELD(this, f32 *, 0x310) + ((f32 *) &sp8)[2]);
    }
}
