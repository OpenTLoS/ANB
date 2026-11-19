void EnemyGoal_Panic::Activate() {
    void *temp_r4_532;
    void *temp_r5_490;
    SB2 *temp_r3_515;
    s32 temp_r3_534;

    this->unk8 = 0;
    temp_r5_490 = this->unkC;
    M2C_FIELD(temp_r5_490, u8 *, 0xB09) = (u8) (M2C_FIELD(temp_r5_490, u8 *, 0xB09) & ~2);
    this->unk24 = M2C_FIELD(&gb, f32 *, 0x30C) + 3.0f;
    ((Enemy *) this->unkC)->SetRunMovementSpeed(1U);
    ((Enemy *) this->unkC)->SetAnim((AnimSequenceType) 6, 0x11, 0, 0.15f, 0U, 0U);
    ((Character *) this->unkC)->SetMovementType((CharacterMoveType) 0);
    M2C_FIELD(this->unkC, f32 *, 0x698) = 0.1f;
    temp_r3_515 = M2C_FIELD(this->unkC, SB2 **, 0x640);
    temp_r3_515->unk464 |= 0x80;
    ((SB2 *) (M2C_FIELD(this->unkC, SB2 **, 0x640)))->WanderOn();
    ((SB2 *) (M2C_FIELD(this->unkC, SB2 **, 0x640)))->ObstacleAvoidanceOn(NULL);
    ((SB2 *) (M2C_FIELD(this->unkC, SB2 **, 0x640)))->WallAvoidanceOn();
    ((SB2 *) (M2C_FIELD(this->unkC, SB2 **, 0x640)))->ContainmentOn();
    temp_r4_532 = this->unkC;
    temp_r3_534 = M2C_FIELD(M2C_FIELD(temp_r4_532, void **, 0xA38), s32 *, 0x1C8);
    if ((temp_r3_534 != 0) && ((s32) M2C_FIELD(temp_r4_532, s32 *, 0x7C8) == 4)) {
        KDSound_Play3d(temp_r3_534, (MKVector3 *) ((u8 *) M2C_FIELD(temp_r4_532, void **, 0x8) + 0x30), 0U, -1, 0.0f, 0U);
    }
}
