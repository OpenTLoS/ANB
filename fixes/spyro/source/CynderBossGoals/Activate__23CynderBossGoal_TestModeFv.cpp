void CynderBossGoal_TestMode::Activate() {
    Goal<Cynder> *temp_r5_5413;
    void **temp_r5_5404;

    this->unk8 = 0;
    RemoveAllSubgoals();
    AddSubgoal((Goal<Cynder> *) this->unk30);
    temp_r5_5404 = this->unk30;
    M2C_FIELD(temp_r5_5404, AITargetData **, 0x20) = &this->unkC->unk870;
    M2C_FIELD(temp_r5_5404, f32 *, 0x38) = 1000.0f;
    M2C_FIELD(temp_r5_5404, s8 *, 0x3D) = 1;
    AddSubgoal((Goal<Cynder> *) this->unk20);
    temp_r5_5413 = this->unk20;
    M2C_FIELD(temp_r5_5413, s32 *, 0x10) = 1;
    M2C_FIELD(temp_r5_5413, s32 *, 0x14) = 0xA;
    f32 temp_f0_5 = 5.0f;
    this->unk50 = M2C_FIELD(&gb, f32 *, 0x30C) + temp_f0_5;
}
