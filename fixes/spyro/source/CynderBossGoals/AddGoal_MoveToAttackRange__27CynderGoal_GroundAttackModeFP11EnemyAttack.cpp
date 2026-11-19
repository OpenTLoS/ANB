void CynderGoal_GroundAttackMode::AddGoal_MoveToAttackRange(EnemyAttack *arg0) {
    Goal<Cynder> *temp_r4_2523;
    f32 temp_f31_2516;

    if (this->unk20->GetDist() > (temp_f31_2516 = arg0->unk18)) {
        AddSubgoalToFront((Goal<Cynder> *) this->unk2C);
        temp_r4_2523 = this->unk2C;
        M2C_FIELD(temp_r4_2523, AITargetData **, 0x20) = (AITargetData *) this->unk20;
        M2C_FIELD(temp_r4_2523, f32 *, 0x38) = temp_f31_2516;
        M2C_FIELD(temp_r4_2523, s8 *, 0x3D) = (s8) (M2C_FIELD(this->unkC, u8 *, 0xD01) == 0);
    }
}
