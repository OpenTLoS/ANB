MKAnimScript *MKAnimScript::Create(const char *arg0, int arg1) {
    MKAnimScript *var_r30_910;
    s8 *temp_r31_923;

    var_r30_910 = new (NULL, 0) MKAnimScript;
    var_r30_910->Init(arg0, NULL);
    var_r30_910->unk0 = 1;
    temp_r31_923 = var_r30_910->GetAnimName();
    var_r30_910->unk8 = MKModel_Create((const char *) var_r30_910->GetMeshName(), (const char *) temp_r31_923, 2, NULL);
    var_r30_910->CalculateSubObjectIndices();
    var_r30_910->SetupAliasMaterials();
    var_r30_910->SetAnimation(MKModel_GetAnimation(var_r30_910->unk8));
    return var_r30_910;
}
