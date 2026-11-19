s32 MKFFTWaterType::LoadLine(MKIniLine *arg0) {
    s32 var_r31_1720;

    var_r31_1720 = 0;
    if ((((MKFFTBaseType *) this)->LoadLine(arg0) != 0) || (arg0->LoadVector4("specularLight", &this->unk5140, 0) != 0) || (arg0->LoadFloat("specularRed", &this->unk5140.unk0, 0) != 0) || (arg0->LoadFloat("specularGreen", &this->unk5140.unk4, 0) != 0) || (arg0->LoadFloat("specularBlue", &this->unk5140.unk8, 0) != 0) || (arg0->LoadFloat("specularScale", &this->unk5120, 0) != 0) || (arg0->LoadInt("specularPower", (int *) &this->unk5154, 0) != 0) || (arg0->LoadFloat("specularVariance", &this->unk5158, 0) != 0) || (arg0->LoadBool("subTractiveBase", (bool *) &this->unk515C, 0) != 0) || (this->unk50D4.LoadLine(arg0) != 0)) {
        var_r31_1720 = 1;
    }
    return var_r31_1720;
}
