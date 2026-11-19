void EnemyGoal_FollowPath::Activate() {
    Character *temp_r29_2368;
    Character *temp_r5_2357;
    EnemyDescriptor *temp_r4_2371;
    SB2 *temp_r3_2353;
    SB2 *temp_r3_2362;
    s32 temp_r30_2367;
    u8 temp_r0_2396;

    this->unk8 = 0;
    if ((KDSplinePathSegment *) this->unk10 == NULL) {
        this->unk8 = 2;
        return;
    }
    temp_r3_2353 = this->unkC->unk640;
    temp_r3_2353->unk464 |= 0x80;
    temp_r5_2357 = this->unkC;
    if ((u8) ((Enemy *) temp_r5_2357)->unkA38->unk17E != 0) {
        temp_r3_2362 = temp_r5_2357->unk640;
        temp_r3_2362->unk464 |= 0x40;
    }
    temp_r30_2367 = this->unk1C;
    temp_r29_2368 = this->unkC;
    temp_r4_2371 = ((Enemy *) temp_r29_2368)->unkA38;
    ((Enemy *) temp_r29_2368)->unk9E8.Set(temp_r4_2371->unk20C | EnemyMovementType_GetMask(this->unk20), temp_r4_2371->unk210, temp_r30_2367, temp_r30_2367);
    this->unkC->SetMovementType((CharacterMoveType) 0);
    ((Enemy *) this->unkC)->unkA78 = M2C_FIELD(&gb, f32 *, 0x30C) + this->unk14;
    temp_r0_2396 = this->unk24;
    this->unkC->unk640->PathFollowingOn(this->unk10, this->unk14 > 0.0f, (temp_r0_2396 >> 5U) & 1, (temp_r0_2396 >> 4U) & 1, (temp_r0_2396 >> 3U) & 1, 0.0f);
    if (((u8) this->unk24 >> 2U) & 1) {
        this->unkC->unk640->ObstacleAvoidanceOn(NULL);
    }
}
