extern "C" s32 stricmp(s8 *, const char *);

MKIniLine *GlobalSoundData::SkipSetupSection(MKIni *arg0) {
    MKIniLine *var_r31;

    var_r31 = arg0->GotoLine("setup", NULL);
    if (stricmp((s8 *) "setup", (const char *) var_r31->GetSectionName()) == 0) {
        var_r31 = var_r31->unkC->GetNextLine(var_r31);
        while (var_r31 != NULL) {
            if (var_r31->GetSectionName() != NULL) {
                break;
            }
            var_r31 = var_r31->unkC->GetNextLine(var_r31);
        }
    }
    return var_r31;
}
