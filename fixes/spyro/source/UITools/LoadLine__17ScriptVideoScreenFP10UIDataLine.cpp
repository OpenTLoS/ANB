s32 ScriptVideoScreen::LoadLine(UIDataLine *arg0) {
    s32 temp_r31_494;

    if (((MKIniLine *) arg0)->IsField("onExit") != 0) {
        temp_r31_494 = ((MKIniLine *) arg0)->GetString(0);
        this->unk128 = (s8 *) (((UIStringTable *) (UIStringTable_GetCurrent()))->Add((const char *) temp_r31_494));
        return 1;
    }
    return UIVideoScreen::LoadLine(arg0);
}
