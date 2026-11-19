void EarthBossArm::Disable() {
    Enemy *temp_r31_2456;

    this->unk18 = this->unk18 | 0x80000000;
    ((Targetable *) &this->pad4C)->UnregisterTargetable();
    temp_r31_2456 = this->unk370;
    M2C_FIELD(GetCollisionInfo(), Enemy **, 8) = temp_r31_2456;
}
