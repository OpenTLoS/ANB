void ScriptButton::SetOnDeselect(const char *arg0) {
    s8 *temp_r31_3190;

    temp_r31_3190 = this->unk98;
    if (temp_r31_3190 != NULL) {
        ((UIStringTable *) (UIStringTable_GetCurrent()))->Remove((const char *) temp_r31_3190);
    }
    this->unk98 = (s8 *) (((UIStringTable *) (UIStringTable_GetCurrent()))->Add(arg0));
}
