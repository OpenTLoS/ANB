void ScriptButton::SetOnActivate(const char *arg0) {
    s8 *temp_r31_3244;

    temp_r31_3244 = this->unk90;
    if (temp_r31_3244 != NULL) {
        ((UIStringTable *) (UIStringTable_GetCurrent()))->Remove((const char *) temp_r31_3244);
    }
    this->unk90 = (s8 *) (((UIStringTable *) (UIStringTable_GetCurrent()))->Add(arg0));
}
