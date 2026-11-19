void EnemyGoal_HitSquished::Terminate() {
    Character *temp_r3_17;

    temp_r3_17 = this->unkC;
    M2C_FIELD(temp_r3_17, u8 *, 0xb0a) &= ~0x10;
    this->unkC->SetMovementType((CharacterMoveType) this->unk18);
    M2C_FIELD(this->unkC->unk630, f32 *, 0x38) = 1.0f;
    this->unk8 = 1;
}
