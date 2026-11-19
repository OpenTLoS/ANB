void ScriptButton::SetOnSelect(const char *arg0) {
    s8 *temp_r31_3217;

    temp_r31_3217 = this->unk94;
    if (temp_r31_3217 != NULL) {
        ((UIStringTable *) (UIStringTable_GetCurrent()))->Remove((const char *) temp_r31_3217);
    }
    this->unk94 = (s8 *) (((UIStringTable *) (UIStringTable_GetCurrent()))->Add(arg0));
}
