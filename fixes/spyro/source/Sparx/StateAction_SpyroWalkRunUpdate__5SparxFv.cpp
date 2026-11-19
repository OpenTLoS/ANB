void Sparx::StateAction_SpyroWalkRunUpdate() {
    SparxDescriptor *desc;

    desc = checked_cast<SparxDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    UpdateLerpToLocalOffset(desc->unk94);
}
