s32 KDSoundAttachmentProperty::LoadLine(MKIniLine *arg0) {
    s32 var_r31_298;

    var_r31_298 = 0;
    if (((u8) arg0->LoadString("origin", (const char **) &this->unk14, 0) != 0) || ((u8) arg0->LoadString("soundevent", (const char **) &this->unk18, 0) != 0)) {
        var_r31_298 = 1;
    }
    return var_r31_298;
}
