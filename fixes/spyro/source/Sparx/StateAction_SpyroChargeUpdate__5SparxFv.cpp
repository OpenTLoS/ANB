void Sparx::StateAction_SpyroChargeUpdate() {
    SparxDescriptor *desc;

    desc = checked_cast<SparxDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    UpdateLerpToLocalOffset(0.5f * desc->unk94);
}
