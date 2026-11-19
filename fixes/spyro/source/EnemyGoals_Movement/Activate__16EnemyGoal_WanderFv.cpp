void EnemyGoal_Wander::Activate() {
    SB2 *temp_r3_2099;
    s32 temp_r6_2116;

    this->unk8 = 0;
    temp_r3_2099 = this->unkC->unk640;
    temp_r3_2099->unk464 |= 0x80;
    this->unkC->unk640->WanderOn();
    this->unkC->unk640->ObstacleAvoidanceOn(NULL);
    this->unkC->unk640->WallAvoidanceOn();
    this->unkC->unk640->ContainmentOn();
    temp_r6_2116 = this->unk18;
    ((Enemy *) this->unkC)->unk9E8.Set(3U, 1, temp_r6_2116, temp_r6_2116);
    this->unkC->SetMovementType((CharacterMoveType) 0);
    ((Enemy *) this->unkC)->unkA78 = M2C_FIELD(&gb, f32 *, 0x30C) + this->unk10;
}
