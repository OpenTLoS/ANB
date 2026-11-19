void EnemyGoal_ReceiveOrders::Activate() {
    Enemy *temp_r3_1557;
    Enemy *temp_r4_1579;
    u32 *temp_r5_1559;
    u8 var_r6_1558;

    this->unk8 = 0;
    this->unkC->StopMovement(1U);
    ((Enemy *) this->unkC)->SetAnim((AnimSequenceType) 1, 0x38, 0, 0.15f, 0U, 0U);
    temp_r3_1557 = (Enemy *) this->unkC;
    var_r6_1558 = 0;
    temp_r5_1559 = (u32 *) temp_r3_1557->unkA50;
    if ((temp_r5_1559 != NULL) && ((u32) *temp_r5_1559 == (u32) M2C_FIELD(temp_r3_1557->unk630, u32 *, 0x20))) {
        var_r6_1558 = 1;
    }
    if (var_r6_1558 == 0) {
        temp_r3_1557->SetAnim((AnimSequenceType) 1, 2, 0, 0.15f, 0U, 0U);
    }
    temp_r4_1579 = (Enemy *) this->unkC;
    temp_r4_1579->unk68C = temp_r4_1579->unkA38->unk154;
}
