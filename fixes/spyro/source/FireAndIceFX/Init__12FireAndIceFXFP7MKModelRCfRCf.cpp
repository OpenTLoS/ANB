void FireAndIceFX::Init(MKModel *arg0, const float &arg1, const float &arg2) {
    Matrix sp10;
    f32 temp_f1_919;

    this->unk60 = NULL;
    this->unk60 = (MKMaterial *) (MKMaterial_Create("FX_Ice"));
    this->unk6C = NULL;
    this->unk6C = (MKMaterial *) (MKMaterial_Create("FX_337"));
    this->unk70 = NULL;
    this->unk70 = (MKMaterial *) (MKMaterial_Create("ZapEnv"));
    M2C_STRUCT_COPY(&sp10, &Matrix::identity, 0x40);
    sp10.Scale3x3(&sp10, 2.0f);
    MKMaterial_SetTextureMatrix(this->unk60, &sp10);
    sp10.SetIdentity();
    sp10.Scale3x3(&sp10, 6.0f);
    this->unk78 = 0;
    this->unk80 = 0.0f;
    temp_f1_919 = arg2;
    this->unk74 = arg0;
    this->unk88 = arg1;
    this->unk8C = temp_f1_919;
    this->unk90 = temp_f1_919;
    this->unk40 = 1.0f;
    this->unk44 = 1.0f;
    this->unk48 = 1.0f;
    this->unk50 = 0.0f;
    this->unk54 = 0.0f;
    this->unk58 = 0.0f;
    this->unkA4 = 0;
    this->unk84 = 0.0f;
    this->unk94 = 0.0f;
    this->unk9C = 0.0f;
    this->unkA0 = 0.0f;
    this->unkA8 = 1.0f;
}
