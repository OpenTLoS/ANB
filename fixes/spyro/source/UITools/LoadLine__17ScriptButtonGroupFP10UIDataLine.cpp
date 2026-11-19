s32 ScriptButtonGroup::LoadLine(UIDataLine *arg0) {
    s32 temp_r31_2454;

    if (((MKIniLine *) arg0)->IsField("onReset") != 0) {
        temp_r31_2454 = ((MKIniLine *) arg0)->GetString(0);
        this->unk80 = (s8 *) (((UIStringTable *) (UIStringTable_GetCurrent()))->Add((const char *) temp_r31_2454));
        return 1;
    }
    return UIButtonGroup::LoadLine(arg0);
}
