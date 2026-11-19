void EnemyGoal_FollowPath::Terminate() {
    Character *temp_r3_2190;
    Character *temp_r3_2195;
    Character *temp_r4_2183;
    SB2 *temp_r3_2161;
    SB2 *temp_r3_2179;
    u8 temp_r3_2184;

    temp_r3_2161 = this->unkC->unk640;
    temp_r3_2161->unk464 &= ~0x80;
    this->unkC->StopMovement(0U);
    this->unkC->unk640->PathFollowingOff();
    if (((u8) this->unk24 >> 2U) & 1) {
        this->unkC->unk640->ObstacleAvoidanceOff();
    }
    temp_r3_2179 = this->unkC->unk640;
    temp_r3_2179->unk464 &= ~0x40;
    temp_r4_2183 = this->unkC;
    temp_r3_2184 = M2C_FIELD(temp_r4_2183, u8 *, 0xB09);
    if ((temp_r3_2184 >> 4U) & 1) {
        M2C_FIELD(temp_r4_2183, u8 *, 0xB09) = (u8) (temp_r3_2184 & ~0x10);
        temp_r3_2190 = this->unkC;
        M2C_FIELD(temp_r3_2190, f64 *, 0x5B8) = (f64) M2C_FIELD(temp_r3_2190, f64 *, 0x588);
        M2C_FIELD(temp_r3_2190, f64 *, 0x5C0) = (f64) M2C_FIELD(temp_r3_2190, f64 *, 0x590);
        temp_r3_2195 = this->unkC;
        ((Enemy *) temp_r3_2195)->SetupEnemyRegion(temp_r3_2195->unk588, 1000.0f);
    }
    this->unk8 = 1;
}
