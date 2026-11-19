void ScriptCE::Enter() {
    s8 *temp_r3_1752;

    temp_r3_1752 = this->unk4;
    if (temp_r3_1752 != NULL) {
        Console_Execute((const char *) temp_r3_1752);
    }
}
