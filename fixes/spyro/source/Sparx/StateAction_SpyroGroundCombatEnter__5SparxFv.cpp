void Sparx::StateAction_SpyroGroundCombatEnter() {
    SparxDescriptor *desc;

    this->unk288 = 0.0f;
    this->unk28C = 0.0f;
    desc = checked_cast<SparxDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    this->unk28C = 2.0f * desc->unk80;
}
