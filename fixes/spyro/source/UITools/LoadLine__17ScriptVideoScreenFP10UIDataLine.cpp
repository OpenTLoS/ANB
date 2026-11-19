s32 ScriptVideoScreen::LoadLine(UIDataLine *arg0) {
    s32 temp_r31_494;

    if ((u8) ((MKIniLine *) arg0)->IsField("onExit")) {
        temp_r31_494 = ((MKIniLine *) arg0)->GetString(0);
        this->unk128 = (s8 *) (((UIStringTable *) (UIStringTable_GetCurrent()))->Add((const char *) temp_r31_494));
    } else {
        return UIVideoScreen::LoadLine(arg0);
    }
    return 1;
}
