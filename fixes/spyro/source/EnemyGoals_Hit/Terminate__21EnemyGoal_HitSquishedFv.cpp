void EnemyGoal_HitSquished::Terminate() {
    Character *temp_r3_17;
    struct Bits0xb0a {
        u8 b0 : 3;
        u8 flag : 1;
        u8 b1 : 4;
    };

    temp_r3_17 = this->unkC;
    ((Bits0xb0a *) ((u8 *) temp_r3_17 + 0xb0a))->flag = 0;
    this->unkC->SetMovementType((CharacterMoveType) this->unk18);
    M2C_FIELD(this->unkC->unk630, f32 *, 0x38) = 1.0f;
    this->unk8 = 1;
}
