void SiegeTowerDescriptor::Init() {
    ShatterableDescriptor::Init();
    this->unk64 |= 0x2000;
    M2C_FIELD(this, s32 *, 0x178) = 0;
    M2C_FIELD(this, s32 *, 0x17C) = 0;
    M2C_FIELD(this, s32 *, 0x180) = 0;
    EnergyBeam *beam = checked_cast<EnergyBeam *, MKProp>(gMK->CreateProp("EnergyBeam"));
    M2C_FIELD(this, EnergyBeam **, 0x16C) = beam;
    ((EnemyGeneratorDescriptor *) ((s8 *) this + 0x184))->Init();
}
