void FireBoss::LoadDone() {
    FireBossDriver *temp_r3_4511;
    MKModel *temp_r31_4496;

    Enemy::LoadDone();
    this->unkD10.Init((Matrix *) this->unk8, this->unk4, (MKAnimScript *) this->unk630);
    CreateOutsideSpline();
    CreateInsideSplines();
    CreateTurnSplines(0, 1, 0, 0.0f, 0.2f);
    CreateTurnSplines(2, 3, 1, 0.25f, 0.2f);
    CreateTurnSplines(4, 5, 0, 0.5f, 0.8f);
    CreateTurnSplines(6, 7, 1, 0.75f, 0.8f);
    FinaliseGraph();
    this->unkB28 = 0.0f;
    this->unkB2C = 1.0f;
    this->unkC14 = NULL;
    this->unkB30 = 0.0f;
    this->unkC1C = NULL;
    this->unkC20 = NULL;
    this->unkC24 = 0;
    temp_r31_4496 = this->unk4;
    this->unkF70.Init((const char *) MKModel_GetName(temp_r31_4496), temp_r31_4496);
    this->unkFC8 = 0;
    this->unkF64 = checked_cast<FireBossDriver *, MKProp>(gMK->CreateProp("FireBossDriver"));
    temp_r3_4511 = this->unkF64;
    temp_r3_4511->Disable();
    Disable();
    SetCurrentEdge(this->unkC18->GetEdge(&this->unkB38, 0.0f, 1), 0.0f);
}
