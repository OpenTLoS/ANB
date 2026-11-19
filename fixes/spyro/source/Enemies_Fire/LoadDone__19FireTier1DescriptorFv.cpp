void FireTier1Descriptor::LoadDone() {
    extern CharacterBodyFxInit fireTier1BodyFXInit;

    EnemyDescriptor::LoadDone();
    M2C_FIELD(this, CharacterBodyFXData *, 0x244).Init(&fireTier1BodyFXInit, 2, (MKAnimScript *) this->unk34);
    this->unk2B4 = (long) (checked_cast<GoopFX *, MKProp>(gMK->CreateProp("GoopFX")));
}
