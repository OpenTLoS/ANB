s32 KDAnimProperty::LoadLine(MKIniLine *arg0) {
    s32 var_r31_1567;

    var_r31_1567 = 0;
    if (((u8) arg0->LoadString("anim", (const char **) &this->unk14, 0) != 0) || ((u8) arg0->LoadFloat("tweenTime", &this->unk18, 0) != 0) || ((u8) arg0->LoadBool("bKeepRelPos", (bool *) &this->unk1C, 0) != 0)) {
        var_r31_1567 = 1;
    }
    return var_r31_1567;
}
