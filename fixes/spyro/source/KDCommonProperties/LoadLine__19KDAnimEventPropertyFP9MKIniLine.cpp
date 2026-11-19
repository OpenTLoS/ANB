s32 KDAnimEventProperty::LoadLine(MKIniLine *arg0) {
    s32 var_r31_1747;

    var_r31_1747 = 1;
    if (((u8) this->unk10.LoadLine(arg0, "script") == 0) && ((u8) arg0->LoadString("event", (const char **) &this->unk20, 0) == 0)) {
        var_r31_1747 = 0;
    }
    return var_r31_1747;
}
