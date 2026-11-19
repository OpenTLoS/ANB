void MKFFTWaterType::Init(MKModel *arg0, const char *arg1, MKFFTWater *arg2) {
    Texture *temp_r3_1954;

    ((MKFFTBaseType *) this)->Init(arg0, arg1, arg2);
    FixUpLinkedList();
    this->unk50D4.Init((const char *) Str_Printf("FFT_%s_Ref", arg1));
    temp_r3_1954 = (Texture *) Str_Printf("FFT_%s_Spec", arg1);
    this->unk5128 = (Texture *) temp_r3_1954->CreateFromRawData(NULL, NULL, 0x20, 0x20, 0, 0);
    this->unk5124 = (MKMaterial *) MKMaterial_Create((const char *) temp_r3_1954);
    MKMaterial_SetParameter(this->unk5124, (MKMaterialParameter) 5, 0);
    this->unk50D0 = (Texture *) ((Texture *) Str_Printf("FFT_%s_Ind", arg1))->CreateFromRawData(NULL, NULL, 0x20, 0x20, 0, 0);
    *(u8 *) &this->unk515C = 1;
    this->unk5140.unk0 = 0.0f;
    this->unk5140.unk4 = 0.0f;
    this->unk5140.unk8 = 0.0f;
    this->unk5140.unkC = 0.0f;
    this->unk5120 = 1.0f;
    this->unk5154 = 0x10;
    this->unk5158 = 0.5f;
}
