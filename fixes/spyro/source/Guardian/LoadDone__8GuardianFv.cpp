void Guardian::LoadDone() {
    MKAnim *var_r3_119;
    MKAnim *var_r3_137;
    MKAnim *var_r3_155;
    MKAnim *var_r3_173;
    MKAnimScript *temp_r30_109;
    MKAnimScript *temp_r30_127;
    MKAnimScript *temp_r30_145;
    MKAnimScript *temp_r30_163;

    KDProp::LoadDone();
    temp_r30_109 = this->unk80;
    if ((u8) temp_r30_109->Exists("idle01") != 0) {
        var_r3_119 = (MKAnim *) (temp_r30_109->GetAnim("idle01"));
    } else {
        var_r3_119 = NULL;
    }
    this->unk90 = var_r3_119;
    temp_r30_127 = this->unk80;
    if ((u8) temp_r30_127->Exists("CageIdle01") != 0) {
        var_r3_137 = (MKAnim *) (temp_r30_127->GetAnim("CageIdle01"));
    } else {
        var_r3_137 = NULL;
    }
    this->unk94 = var_r3_137;
    temp_r30_145 = this->unk80;
    if ((u8) temp_r30_145->Exists("Slumped") != 0) {
        var_r3_155 = (MKAnim *) (temp_r30_145->GetAnim("Slumped"));
    } else {
        var_r3_155 = NULL;
    }
    this->unk98 = var_r3_155;
    temp_r30_163 = this->unk80;
    if ((u8) temp_r30_163->Exists("Suspended") != 0) {
        var_r3_173 = (MKAnim *) (temp_r30_163->GetAnim("Suspended"));
    } else {
        var_r3_173 = NULL;
    }
    this->unk9C = var_r3_173;
    MKModel_SetColor(this->unk4, *((MKVector4 *) ((s8 *) &MKProp::loadInfo + 0x70)));
    if ((u8) this->unkA0 != 0) {
        this->unk80->SetAnim(this->unk98, 1.0f, 0.0f, 0, -1);
        return;
    }
    if ((u8) this->unkA1 != 0) {
        this->unk80->SetAnim(this->unk9C, 1.0f, 0.0f, 0, -1);
        return;
    }
    this->unk80->SetAnim(this->unk90, 1.0f, 0.0f, 0, -1);
}
