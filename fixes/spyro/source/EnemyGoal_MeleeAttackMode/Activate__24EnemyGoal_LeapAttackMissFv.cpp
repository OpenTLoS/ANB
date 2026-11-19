void EnemyGoal_LeapAttackMiss::Activate() {
    Enemy *temp_r3;

    this->unk8 = 0;
    temp_r3 = this->unkC;
    temp_r3->unkA0 += temp_r3->unkC0 * 600.0f;
    temp_r3->unkA4 += temp_r3->unkC4 * 600.0f;
    temp_r3->unkA8 += temp_r3->unkC8 * 600.0f;
    this->unkC->SetAnim((AnimSequenceType) 0x10, 0x83, 1, 0.15f, 0U, 0U);
    ((Character *) this->unkC)->SetMovementType((CharacterMoveType) 0);
    this->unk10 = 0.0f;
    ((KDSoundFader *) &this->unk14)->Init(0.25f, 0.25f);
    this->unk3C &= ~0x80;
    this->unk3C &= ~0x40;
}
