void ElecTier3Descriptor::LoadDone() {
    u16 *var_r3_829;

    EnemyDescriptor::LoadDone();
    this->unk2B4 = (s32) Tools_GetMatchingNodeIndex(this->unk2C, "body");
    this->unk2B8 = (s32) Tools_GetMatchingNodeIndex(this->unk2C, "eye");
    this->unk2BC = (s32) Tools_GetMatchingSubObjectIndex((SubObjectType) 0, this->unk2C, "body");
    this->unk2C0 = (MKMaterial *) MKMaterial_Create("teslaLight");
    if (MKHeap::Current() != NULL) {
        var_r3_829 = (unsigned short *) (((MKHeap *) (MKHeap::Current()))->Alloc(4, NULL, 0));
    } else {
        var_r3_829 = (unsigned short *) malloc(4);
    }
    this->unk28C = var_r3_829;
    M2C_FIELD(this->unk28C, u16 *, 0) = 1;
    M2C_FIELD(this->unk28C, s16 *, 2) = (s16) this->unk2BC;
    M2C_FIELD(this->unk28C, s16 *, 4) = 0xFF;
    this->unk16C = 600.0f;
}
