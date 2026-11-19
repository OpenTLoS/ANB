s32 Shatterable::LoadLine(MKIniLine *arg0) {
    s32 var_r31_4647;

    var_r31_4647 = 0;
    if ((GameProp::LoadLine(arg0) != 0) || (this->unk15C.LoadLine(arg0, "onDestruction") != 0) || (arg0->LoadInt("shattererID", (int *) &this->unk184, 0) != 0) || (arg0->LoadBool("bRespawnWhenNotInView", (bool *) &this->unk19D, 0) != 0) || (arg0->LoadBool("bStartActive", (bool *) &this->unk19F, 0) != 0) || (this->unk160.LoadLine(arg0, "onShatter") != 0) || (this->unk164.LoadLine(arg0, "onHit") != 0) || (arg0->LoadBool("bGlowHint", (bool *) &this->unk1A0, 0) != 0) || (arg0->LoadBool("bPlayShatterNote", (bool *) &this->unk1A2, 0) != 0) || (arg0->LoadInt("platformAttachID", (int *) &this->unk174, 0) != 0) || (arg0->LoadFloat("shakeCameraStrength", &this->unk18C, 0) != 0) || (arg0->LoadFloat("ShatteredPercentage", &this->unk198, 0) != 0) || (arg0->LoadBool("Hitable", (bool *) &this->unk19C, 0) != 0)) {
        var_r31_4647 = 1;
    }
    return var_r31_4647;
}
