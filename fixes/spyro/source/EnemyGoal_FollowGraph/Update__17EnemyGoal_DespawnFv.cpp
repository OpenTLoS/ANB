u8 EnemyGoal_Despawn::Update() {
    MKProp *temp_r4_1064;
    SpawnerObject **temp_r3_1065;

    temp_r4_1064 = this->unkC;
    temp_r3_1065 = M2C_FIELD(temp_r4_1064, SpawnerObject ***, 0xA48);
    if (temp_r3_1065 != NULL) {
        ((SpawnerObject *) (*temp_r3_1065))->DespawnItem(temp_r4_1064, 1U);
    } else {
        M2C_FIELD(M2C_FIELD(temp_r4_1064, void **, 0x44), void (**)(MKProp *, M2C_UNK), 0x4C)(temp_r4_1064, 1);
    }
    this->unk8 = 2;
    return this->unk8;
}
