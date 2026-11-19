void EarthBossArm::LoadDone() {
    MKCollisionInfo *var_r3_5565;
    MKHeap *temp_r31_5547;

    MKProp::LoadDone();
    temp_r31_5547 = ((Animation *) (M2C_FIELD(this->unk0, Animation **, 0x30)))->GetName();
    this->unk4 = MKModel_Create((const char *) MKModel_GetName(M2C_FIELD(this->unk0, MKModel **, 0x2C)), (const char *) temp_r31_5547, 2, (MKModelSLW *) NULL);
    this->unk8 = (void *) (MKModel_GetWorldMatrix(this->unk4));
    if (MKHeap::Current() != NULL) {
        var_r3_5565 = (MKCollisionInfo *) (((MKHeap *) (MKHeap::Current()))->Alloc(0x58, NULL, 0));
    } else {
        var_r3_5565 = malloc(0x58);
    }
    this->unk374 = (MKAnimScript *) var_r3_5565;
    this->unk374->Init(M2C_FIELD(this->unk0, MKAnimScript **, 0x34), this->unk4);
    this->unk374->SetAnimation(MKModel_GetAnimation(this->unk4));
    this->unk38C = 0;
    this->unk3A0.Init(this->unk4, 0.75f, 0.25f);
}
