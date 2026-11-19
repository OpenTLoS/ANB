u8 MKFFTBaseType::LoadLine(MKIniLine *arg0) {
    u8 var_r31_1824;

    var_r31_1824 = 0;
    if ((arg0->LoadVector4("baseColor", &this->unk5058, 0) != 0) || (arg0->LoadFloat("waterRed", &this->unk5058.unk0, 0) != 0) || (arg0->LoadFloat("waterGreen", &this->unk5058.unk4, 0) != 0) || (arg0->LoadFloat("waterBlue", &this->unk5058.unk8, 0) != 0) || (arg0->LoadFloat("waterAlpha", &this->unk5058.unkC, 0) != 0) || (arg0->LoadFloat("reflectionVariance", &this->unk5068, 0) != 0) || (arg0->LoadFloat("reflectionBrightness", &this->unk506C, 0) != 0) || (arg0->LoadString("useSkyMap", (const char **) &pSkyMapName, 0) != 0) || (arg0->LoadBool("screenSpaceSkyMap", (bool *) &this->unk5070, 0) != 0) || (arg0->LoadFloat("skymapScrollSpeed", &this->unk50CC, 0) != 0) || (this->unk10.LoadLine(arg0) != 0)) {
        var_r31_1824 = 1;
    }
    return var_r31_1824;
}
