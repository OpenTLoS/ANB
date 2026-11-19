void DojoEnemy::LoadDone() {
    CharacterDojoFX *temp_r3_4533;
    s32 temp_r31_4530;

    Enemy::LoadDone();
    this->unkB10 = checked_cast<CharacterDojoFX *, CharacterBodyFX>(((CharacterBodyFXManager *) &gb.pad2A4[4])->CreateInstance(4));
    temp_r31_4530 = M2C_FIELD(this->unkA00, s32 *, 4);
    temp_r3_4533 = this->unkB10;
    temp_r3_4533->InitData((CharacterBodyFXData *) ((u8 *) checked_cast<DojoEnemyDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0) + 0x244), this->unk4, (CBFXNode *) temp_r31_4530);
}
