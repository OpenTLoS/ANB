void ElecTier1Descriptor::Deinit() {
    MKMaterial_Destroy(this->unk2B4);
    M2C_FIELD(this, CharacterBodyFXData *, 0x244).Deinit();
    EnemyDescriptor::Deinit();
}
