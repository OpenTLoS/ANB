void ScriptVideoScreen::Deinit() {
    s8 *temp_r31_523;

    temp_r31_523 = this->unk128;
    if (temp_r31_523 != NULL) {
        ((UIStringTable *) (UIStringTable_GetCurrent()))->Remove((const char *) temp_r31_523);
    }
    UIVideoScreen::Deinit();
}
