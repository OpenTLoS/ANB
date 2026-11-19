u8 EnemyGoal_Summon::Update() {
    Enemy *temp_r3_38;

    ActivateIfInactive();
    if (((MKAnimScript *) this->unkC->unk630)->CheckEvent(0x14) != 0) {
        temp_r3_38 = (Enemy *) this->unkC;
        temp_r3_38->unkA4C->TrySpawnItems(temp_r3_38->unkA38->unkF4 - 2, 0U);
    }
    if (((u8) this->unkC->HasAnimFinished() != 0) || ((u8) this->unk18 == 0)) {
        this->unk8 = 2;
    }
    return this->unk8;
}
