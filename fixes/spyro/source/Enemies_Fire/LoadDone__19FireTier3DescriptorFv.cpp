void FireTier3Descriptor::LoadDone() {
    extern CharacterBodyFxInit fireTier3BodyFXInit;

    EnemyDescriptor::LoadDone();
    M2C_FIELD(this, CharacterBodyFXData *, 0x244).Init(&fireTier3BodyFXInit, 0xD, (MKAnimScript *) this->unk34);
    this->unk2B4 = (long) (checked_cast<GoopFX *, MKProp>(gMK->CreateProp("GoopFX")));
}
