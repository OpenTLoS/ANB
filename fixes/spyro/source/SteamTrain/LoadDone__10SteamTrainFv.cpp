void SteamTrain::LoadDone() {
    s32 var_r31_2502;
    s32 var_r30_2501;

    GameProp::LoadDone();
    this->unk80->InitEvents((const char **) &pSteamAnimEvents);
    {
        Explosion3 *temp_r3 = checked_cast<Explosion3 *, MKProp>(gMK->CreateProp("Explosion3"));
        this->unk134 = (s32) temp_r3;
    }
    ((Animation *) (MKModel_GetAnimation(this->unk4)))->EnableCustomMatrices(1);
    this->unk138.Init((const Matrix *) this->unk8, this->unk4, this->unk80);
    this->unk138.unkC = this;
    this->unk100 = (MKMaterial *) MKMaterial_Create("steamBrakeGlow");
    this->unkD0.Init(this->unk4, (MKProp *) this, 2000.0f, NULL, 1500.0f);
    this->unkD0.Show(1);
    var_r31_2502 = 0;
    var_r30_2501 = 0;
    do {
        SteamTrainDescriptor *temp_r5 = checked_cast<SteamTrainDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
        MKModel_EnableSubObject(this->unk4, (SubObjectType) 0, M2C_FIELD(temp_r5, s32 *, var_r31_2502 + 0xE8), 0, 1);
        var_r30_2501 += 1;
        var_r31_2502 += 4;
    } while (var_r30_2501 < 5);
    ((KDStateMachine<SteamTrain> *) &this->unk378)->Init((KDStateMachine<SteamTrain>::State *) SteamTrain::states, NULL);
    ((KDStateMachine<SteamTrain> *) &this->unk378)->SetState(this, 1, 0);
    Disable();
}
