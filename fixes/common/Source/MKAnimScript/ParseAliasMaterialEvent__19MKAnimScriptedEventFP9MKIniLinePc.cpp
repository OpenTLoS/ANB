extern "C" s32 stricmp(const char *, const char *);
u8 MKAnimScriptedEvent::ParseAliasMaterialEvent(MKIniLine *arg0, char *arg1) {
    const char *spC;
    const char *sp8;
    s32 var_r31_227;

    spC = NULL;
    sp8 = NULL;
    MKAnim *AddToStringTable(char *, const char *);
    var_r31_227 = arg0->AsString(2, &spC);
    this->unk0 = AddToStringTable(arg1, spC);
    if ((u8) var_r31_227 != 0) {
        var_r31_227 = arg0->AsString(3, &sp8);
    }
    if ((u8) var_r31_227 != 0) {
        var_r31_227 = ParseFrameNo(arg0);
    }
    if ((u8) var_r31_227 != 0 && stricmp((const char *) this->unk0, sp8) == 0) {
        this->unkC = 0;
    }
    return var_r31_227;
}
