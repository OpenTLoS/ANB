u8 SpeedwayCynder::AnyToFlinchTransition() {
    if (MKCollision_SweepSphereCollide(*((MKVector3 *) &this->unk350), this->unk340, CYNDER_HEAD_COLLISION_RADIUS, NULL, (MKCollisionMode) 5, 0) != 0) {
        if (M2C_FIELD(&this->unk24C, s32 *, 0) != 2) {
            this->unk24C.SetState(this, 2, 0U);
            return 1U;
        }
        return 0U;
    }
    return 0U;
}
