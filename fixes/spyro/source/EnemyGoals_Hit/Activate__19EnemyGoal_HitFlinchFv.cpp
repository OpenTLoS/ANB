void EnemyGoal_HitFlinch::Activate() {
    Character *temp_r3_6039;
    Character *temp_r3_6051;
    Character *temp_r3_6075;
    Character *temp_r3_6082;
    Character *temp_r5_6089;

    this->unk8 = 0;
    if ((u8) this->unk10 != 0) {
        temp_r3_6039 = this->unkC;
        ((Enemy *) temp_r3_6039)->SetAnim((AnimSequenceType) 2, M2C_FIELD(temp_r3_6039->unk638, s32 *, 8) + 0x69, 0, 0.15f, 0U, 0U);
        return;
    }
    temp_r3_6051 = this->unkC;
    if (((u8) temp_r3_6051->unk6B5 >> 4U) & 1) {
        ((Enemy *) temp_r3_6051)->SetAnim((AnimSequenceType) 2, 0x2D, 0, 0.15f, 0U, 0U);
    } else {
        ((Enemy *) temp_r3_6051)->SetAnim((AnimSequenceType) 2, 0x28, 0, 0.15f, 0U, 0U);
    }
    this->unkC->StopMovement(1U);
    temp_r3_6075 = this->unkC;
    if ((s32) temp_r3_6075->unk688 != 2) {
        temp_r3_6075->SetMovementType((CharacterMoveType) 0);
    }
    temp_r3_6082 = this->unkC;
    if ((u8) M2C_FIELD(M2C_FIELD(temp_r3_6082, void **, 0xa38), u8 *, 0x123) != 0) {
        ((Enemy *) temp_r3_6082)->SnapToDirOfHitSource();
        temp_r5_6089 = this->unkC;
        M2C_FIELD(temp_r5_6089, f64 *, 0xF0) = (f64) M2C_FIELD(&MKVector3::up, f64 *, 0);
        M2C_FIELD(temp_r5_6089, f64 *, 0xF8) = (f64) M2C_FIELD(&MKVector3::up, f64 *, 8);
        M2C_FIELD(temp_r5_6089, f64 *, 0xD0) = (f64) M2C_FIELD(temp_r5_6089, f64 *, 0xF0);
        M2C_FIELD(temp_r5_6089, f64 *, 0xD8) = (f64) M2C_FIELD(temp_r5_6089, f64 *, 0xF8);
        temp_r5_6089->unk6B5 |= 0x40;
    }
}
