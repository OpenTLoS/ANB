void EnemyGoal_HitBurn::Terminate() {
    Character *temp_r4_5465;

    this->unk8 = 1;
    temp_r4_5465 = this->unkC;
    M2C_FIELD(temp_r4_5465, u8 *, 0xb02) &= ~0x20;
    this->unkC->ClearHorizForces();
}
