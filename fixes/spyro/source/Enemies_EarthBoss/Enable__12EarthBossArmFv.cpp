void EarthBossArm::Enable() {
    this->unk18 = this->unk18 & 0x7FFFFFFF;
    ((Targetable *) &this->pad4C)->RegisterTargetable();
    M2C_FIELD(GetCollisionInfo(), EarthBossArm **, 8) = this;
}
