s32 KDAmbientSoundProperty::LoadLine(MKIniLine *arg0) {
    s32 var_r31_134;

    var_r31_134 = 0;
    if (((u8) KDSoundAttachmentProperty::LoadLine(arg0) != 0) || ((u8) arg0->LoadBool("bOnByDefault", (bool *) &this->unk1C, 0) != 0) || ((u8) arg0->LoadFloat("FadeInTime", &this->unk20, 0) != 0) || ((u8) arg0->LoadFloat("FadeOutTime", &this->unk24, 0) != 0)) {
        var_r31_134 = 1;
    }
    return var_r31_134;
}
