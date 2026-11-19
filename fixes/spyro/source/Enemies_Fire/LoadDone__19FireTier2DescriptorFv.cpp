void FireTier2Descriptor::LoadDone() {
    extern CharacterBodyFxInit fireTier2BodyFXInit;

    EnemyDescriptor::LoadDone();
    M2C_FIELD(this, CharacterBodyFXData *, 0x244).Init(&fireTier2BodyFXInit, 0xE, (MKAnimScript *) this->unk34);
    this->unk2B4 = (long) (checked_cast<GoopFX *, MKProp>(gMK->CreateProp("GoopFX")));
}
