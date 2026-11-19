void Sparx::StateAction_SpyroJumpUpdate() {
    SparxDescriptor *desc;

    desc = checked_cast<SparxDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    UpdateLerpToLocalOffset(0.9f * desc->unk94);
}
