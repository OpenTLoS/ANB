void AssaultCannon::CalcSpikeBeamPositions() {
    AssaultCannonDescriptor *desc;

    desc = checked_cast<AssaultCannonDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    if (M2C_FIELD(desc, s32 *, 0x174) == 2) {
        MKModel_CalculateRefPointWorldPosition(this->unk4, (M2C_FIELD(desc, s32 **, 0x17C))[MKRand_Int((int *) &gViewSeed, 0, 5)], &this->unk308);
        MKModel_CalculateRefPointWorldPosition(this->unk4, (M2C_FIELD(desc, s32 **, 0x17C))[MKRand_Int((int *) &gViewSeed, 0, 5)], &this->unk318);
    }
}
