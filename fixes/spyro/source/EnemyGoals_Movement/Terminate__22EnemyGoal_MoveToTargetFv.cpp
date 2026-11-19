void EnemyGoal_MoveToTarget::Terminate() {
    Character *temp_r3_1264;
    Character *temp_r4_1308;
    Character *temp_r5_1260;
    SB2 *temp_r3_1269;
    SB2 *temp_r3_1296;

    this->unk10 = NULL;
    temp_r5_1260 = this->unkC;
    temp_r5_1260->unk698 = ((Enemy *) temp_r5_1260)->unkA38->unk168;
    temp_r3_1264 = this->unkC;
    temp_r3_1264->unk598 = 0.0f;
    temp_r3_1264->unk59C = 0.0f;
    temp_r3_1264->unk5A0 = 0.0f;
    temp_r3_1269 = this->unkC->unk640;
    temp_r3_1269->unk464 &= ~0x80;
    this->unkC->unk640->SeekOff();
    this->unkC->unk640->ArriveOff();
    this->unkC->unk640->PursuitOff();
    this->unkC->unk640->RandomPursuitOff();
    this->unkC->unk640->ObstacleAvoidanceOff();
    this->unkC->unk640->WallAvoidanceOff();
    this->unkC->unk640->HazardAvoidanceOff();
    temp_r3_1296 = this->unkC->unk640;
    temp_r3_1296->unk464 &= ~0x40;
    this->unkC->unk640->ContainmentOff();
    if (((u8) this->unk30 >> 4U) & 1) {
        temp_r4_1308 = this->unkC;
        M2C_FIELD(temp_r4_1308, f64 *, 0x720) = M2C_FIELD(&MKVector3::zero, f64 *, 0);
        M2C_FIELD(temp_r4_1308, f64 *, 0x728) = M2C_FIELD(&MKVector3::zero, f64 *, 8);
    }
    M2C_FIELD(this->unkC, u8 *, 0x6F8) = 0;
    this->unk8 = 1;
}
