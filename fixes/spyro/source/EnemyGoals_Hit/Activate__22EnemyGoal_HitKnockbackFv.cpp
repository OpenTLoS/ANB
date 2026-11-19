void EnemyGoal_HitKnockback::Activate() {
    Character *temp_r3_5394;
    Character *temp_r3_5418;
    Character *temp_r3_5425;
    Character *temp_r5_5432;

    this->unk8 = 0;
    temp_r3_5394 = this->unkC;
    if (((u8) temp_r3_5394->unk6B5 >> 4U) & 1) {
        ((Enemy *) temp_r3_5394)->SetAnim((AnimSequenceType) 2, 0x2E, 0, 0.15f, 0U, 0U);
    } else {
        ((Enemy *) temp_r3_5394)->SetAnim((AnimSequenceType) 2, 0x29, 0, 0.15f, 0U, 0U);
    }
    this->unkC->StopMovement(1U);
    temp_r3_5418 = this->unkC;
    if ((s32) temp_r3_5418->unk688 != 2) {
        temp_r3_5418->SetMovementType((CharacterMoveType) 0);
    }
    temp_r3_5425 = this->unkC;
    if ((u8) M2C_FIELD(M2C_FIELD(temp_r3_5425, void **, 0xa38), u8 *, 0x123) != 0) {
        ((Enemy *) temp_r3_5425)->SnapToDirOfHitSource();
        temp_r5_5432 = this->unkC;
        M2C_FIELD(temp_r5_5432, f64 *, 0xF0) = (f64) M2C_FIELD(&MKVector3::up, f64 *, 0);
        M2C_FIELD(temp_r5_5432, f64 *, 0xF8) = (f64) M2C_FIELD(&MKVector3::up, f64 *, 8);
        M2C_FIELD(temp_r5_5432, f64 *, 0xD0) = (f64) M2C_FIELD(temp_r5_5432, f64 *, 0xF0);
        M2C_FIELD(temp_r5_5432, f64 *, 0xD8) = (f64) M2C_FIELD(temp_r5_5432, f64 *, 0xF8);
        temp_r5_5432->unk6B5 |= 0x40;
    }
    this->unk10 = 0;
}
