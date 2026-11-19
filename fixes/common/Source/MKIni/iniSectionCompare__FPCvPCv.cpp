extern "C" s32 stricmp(s8 *, s8 *);

void iniSectionCompare(const void *arg0, const void *arg1) {
    stricmp((s8 *) arg0, ((MKIniLine *) (&pIni_CurrentLineArray[*(const u16 *) arg1]))->GetSectionName());
}
