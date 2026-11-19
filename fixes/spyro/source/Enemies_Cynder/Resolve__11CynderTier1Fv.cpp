void CynderTier1::Resolve() {
    Enemy::Resolve();
    this->unkB18 = checked_cast<BallDescriptor *, MKPropDescriptor>((MKPropDescriptor *) gMK->FindDescriptor("CynderTier1Ball"));
}
