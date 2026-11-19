s32 UIProp::LoadLine(MKIniLine *arg0) {
    s32 var_r31_271;
    u8 temp;
    var_r31_271 = 0;
    temp = MKProp::LoadLine(arg0);
    if ((temp != 0) || ((u8) arg0->LoadInt("stringTableSize", (int *) &this->unk4C, 0) != 0) || ((u8) arg0->LoadString("fileName", (const char **) &this->unk50, 0) != 0)) {
        var_r31_271 = 1;
    }
    return var_r31_271;
}
