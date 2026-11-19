s32 ImageCE::LoadLine() {
    s32 var_r31_434;

    var_r31_434 = 0;
    if (((u8) LoadString("filename", (char *) &this->unk1C) != 0) || (LoadVector2("from", (MKVector2 *) &this->unk4) != 0) || (LoadVector2("to", (MKVector2 *) &this->unkC) != 0) || (LoadVector2("size", (MKVector2 *) &this->unk14) != 0)) {
        var_r31_434 = 1;
    }
    return var_r31_434;
}
