void EnemyGoal_Jump::Activate() {
    MKVector3 sp8;
    Character *temp_r3_328;
    Character *temp_r3_336;
    Character *temp_r4_346;
    Character *temp_r4_354;

    this->unk8 = 0;
    this->unkC->StopMovement(1U);
    ((Enemy *) this->unkC)->SetWalkMovementSpeed(1U);
    this->unkC->SetMovementType((CharacterMoveType) 0);
    ((Enemy *) this->unkC)->SetAnim((AnimSequenceType) 9, 0, 0, 0.15f, 0U, 0U);
    temp_r3_328 = this->unkC;
    temp_r3_328->unk6B5 &= ~0x20;
    temp_r3_336 = this->unkC;
    temp_r3_336->unk6B5 |= 2;
    this->unkC->unk5E4 = 0.0f;
    ((Enemy *) this->unkC)->unk8C0.Set(*this->unk10, 0U);
    temp_r4_346 = this->unkC;
    ((Enemy *) temp_r4_346)->unk8C0.Update(temp_r4_346->unk588);
    sp8 = ((Enemy *) this->unkC)->unk8C0.GetDir();
    temp_r4_354 = this->unkC;
    M2C_FIELD(temp_r4_354, MKVector3 *, 0xE0) = sp8;
    temp_r4_354->unk6B5 |= 0x40;
}
