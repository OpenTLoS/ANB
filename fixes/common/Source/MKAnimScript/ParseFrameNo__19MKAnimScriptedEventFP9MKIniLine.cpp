extern "C" s32 sscanf(const char *, const char *, ...);
extern "C" s32 stricmp(const char *, const char *);

u8 MKAnimScriptedEvent::ParseFrameNo(MKIniLine *arg0) {
    s16 GetFrameOrProportion(MKIniLine *, int, MKAnim *);
    f32 spC;
    const char *sp8;
    s32 temp_r31_527;

    sp8 = NULL;
    temp_r31_527 = arg0->AsString(1, &sp8);
    sscanf(sp8, "%s", &spC);
    if (stricmp(*(const char **) MKAnimScriptedEvent::pOnExitKeyWord, (const char *) &spC) == 0) {
        this->unk6 = -1;
        return (u8) temp_r31_527;
    }
    if (stricmp(*(const char **) MKAnimScriptedEvent::pOnEnterKeyWord, (const char *) &spC) == 0) {
        this->unk6 = -2;
        return (u8) temp_r31_527;
    }
    this->unk6 = GetFrameOrProportion(arg0, 1, *(MKAnim **) MKAnimScriptedEvent::pSrcAnim);
    return (u8) temp_r31_527;
}
