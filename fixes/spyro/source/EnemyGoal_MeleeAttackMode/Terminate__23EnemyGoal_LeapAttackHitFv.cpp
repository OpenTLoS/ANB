void EnemyGoal_LeapAttackHit::Terminate() {
    Character *temp_r4;

    temp_r4 = this->unkC;
    temp_r4->unkA0 = 0.0f;
    temp_r4->unkA8 = 0.0f;
    this->unk8 = 1;
}
