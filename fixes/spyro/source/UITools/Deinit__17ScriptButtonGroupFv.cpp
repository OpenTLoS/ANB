void ScriptButtonGroup::Deinit() {
    s8 *temp_r31_2483;

    temp_r31_2483 = this->unk80;
    if (temp_r31_2483 != NULL) {
        ((UIStringTable *) (UIStringTable_GetCurrent()))->Remove((const char *) temp_r31_2483);
    }
    UIContainer::Deinit();
}
