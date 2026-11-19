s32 Crate::LoadLine(MKIniLine *arg0) {
    s32 var_r31_1907;

    var_r31_1907 = 0;
    if (((u8) GameProp::LoadLine(arg0) != 0) || ((u8) arg0->LoadString("", (const char **) &this->unk17C, 1) != 0) || ((u8) arg0->LoadInt("", (int *) &this->unk180, 0) != 0) || ((u8) arg0->LoadInt("", (int *) &this->unk184, 0) != 0) || ((u8) (this->unkE0.*((u8 (ShatterObject::*)(MKIniLine *)) &ShatterObject::LoadLine))(arg0) != 0)) {
        var_r31_1907 = 1;
    }
    return var_r31_1907;
}
