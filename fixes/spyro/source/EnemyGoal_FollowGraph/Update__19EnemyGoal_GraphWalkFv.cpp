u8 EnemyGoal_GraphWalk::Update() {
    AnimSequence *temp_r3_12295;
    Enemy *temp_r4_12294;
    SB2 *temp_r3_12309;

    ActivateIfInactive();
    temp_r4_12294 = (Enemy *) this->unkC;
    temp_r3_12295 = temp_r4_12294->unkA50;
    if ((temp_r3_12295 != NULL) && (((s32) temp_r3_12295->unk6C != 5) || ((s32) temp_r3_12295->unk68 != 0))) {
        if ((u8) M2C_FIELD(temp_r4_12294->unkA38, u8 *, 0x17E) != 0) {
            temp_r3_12309 = temp_r4_12294->unk640;
            temp_r3_12309->unk464 |= 0x40;
        }
        ((Enemy *) this->unkC)->SetAnim((AnimSequenceType) 5, 0, 0, 0.15f, 0U, 0U);
        ((Enemy *) this->unkC)->SetWalkMovementSpeed(1U);
        this->unkC->SetMovementType((CharacterMoveType) 0);
    }
    ((Enemy *) this->unkC)->unk9E8.Update();
    return this->unk8;
}
