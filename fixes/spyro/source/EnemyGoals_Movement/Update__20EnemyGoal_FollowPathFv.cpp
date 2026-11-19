u8 EnemyGoal_FollowPath::Update() {
    AnimSequence *temp_r4_2250;
    Character *temp_r27_2244;
    Character *temp_r4_2291;
    SB2 *temp_r3_2314;
    f32 temp_f1_2268;
    s32 temp_r31_2230;
    u8 var_r28_2245;
    u8 var_r30_2231;

    ActivateIfInactive();
    if ((KDSplinePathSegment *) this->unk10 == NULL) {
        return this->unk8;
    }
    ((Enemy *) this->unkC)->unk9E8.Update();
    temp_r31_2230 = this->unkC->unk640->PathFollowingHasLooped();
    var_r30_2231 = 0;
    if ((((u8) this->unk24 >> 5U) & 1) && (this->unkC->unk640->PathFollowingHasReachedNextPoint() != 0)) {
        var_r30_2231 = 1;
    }
    if (((u8) this->unk24 >> 6U) & 1) {
        temp_r27_2244 = this->unkC;
        var_r28_2245 = 0;
        if (temp_r27_2244->HasAnimFinished() != 0) {
            temp_r4_2250 = ((Enemy *) temp_r27_2244)->unkA50;
            if ((temp_r4_2250 != NULL) && ((u32) temp_r4_2250->unk40 == (u32) M2C_FIELD(temp_r27_2244->unk630, u32 *, 0x20))) {
                var_r28_2245 = 1;
            }
        }
        if (var_r28_2245 != 0) {
            this->unk8 = 2;
        }
    }
    if (!(((u8) this->unk24 >> 6U) & 1) && (((temp_f1_2268 = this->unk14, ((temp_f1_2268 <= 0.0f) != 0)) && ((u8) temp_r31_2230 != 0)) || ((temp_f1_2268 > 0.0f) && (M2C_FIELD(&gb, f32 *, 0x30C) >= ((Enemy *) this->unkC)->unkA78)) || (var_r30_2231 != 0))) {
        temp_r4_2291 = this->unkC;
        if ((u32) ((Enemy *) temp_r4_2291)->unkA50->unk40 != 0) {
            ((Enemy *) temp_r4_2291)->unk9E8.SetExitingAnim();
            this->unk24 |= 0x40;
            this->unkC->unk640->PathFollowingOff();
            this->unkC->unk640->ObstacleAvoidanceOff();
            this->unkC->unk640->WallAvoidanceOff();
            temp_r3_2314 = this->unkC->unk640;
            temp_r3_2314->unk464 &= ~0x80;
            this->unkC->StopMovement(0U);
        } else {
            this->unk8 = 2;
        }
    }
    return this->unk8;
}
