void EnemyGoal_HitSquished::Activate() {
    f64 sp20;
    f64 sp18;
    f32 sp10;
    f32 spC;
    f32 sp8;
    Character *temp_r3_219;
    Character *temp_r4_187;

    this->unk8 = 0;
    this->unkC->StopMovement(1U);
    temp_r4_187 = this->unkC;
    M2C_FIELD(temp_r4_187, u8 *, 0xb0a) |= 0x10;
    this->unk10 = 0;
    this->unk14 = 4.0f;
    KDSound_Play3d(GS_SpyroEarthFurySquish, (MKVector3 *) ((s8 *) this->unkC->unk8 + 0x30), 0U, -1, 0.0f, 0U);
    this->unk18 = this->unkC->unk688;
    this->unkC->SetMovementType((CharacterMoveType) 0);
    sp8 = 1.5f;
    M2C_FIELD(this->unkC->unk630, f32 *, 0x38) = 0.0f;
    spC = 0.1f;
    temp_r3_219 = this->unkC;
    sp10 = 1.5f;
    M2C_FIELD(temp_r3_219, f64 *, 0x730) = (f64) sp8;
    sp18 = (f64) sp8;
    sp20 = (f64) sp10;
    M2C_FIELD(temp_r3_219, f64 *, 0x738) = (f64) sp10;
}
