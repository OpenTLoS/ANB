s32 ScriptButtonGroup::LoadLine(UIDataLine *arg0) {
    s32 temp_r31_2454;

    if ((u8) ((MKIniLine *) arg0)->IsField("onReset")) {
        temp_r31_2454 = ((MKIniLine *) arg0)->GetString(0);
        this->unk80 = (s8 *) (((UIStringTable *) (UIStringTable_GetCurrent()))->Add((const char *) temp_r31_2454));
    } else {
        return UIButtonGroup::LoadLine(arg0);
    }
    return 1;
}
