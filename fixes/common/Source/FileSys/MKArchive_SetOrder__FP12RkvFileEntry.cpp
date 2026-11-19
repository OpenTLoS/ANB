void MKArchive_SetOrder(RkvFileEntry *arg0) {
    s8 *upper;
    s8 *name;
    s8 *code;
    s8 *needle;
    s8 *suffix;
    RkvFileEntry *entry;
    u32 match;
    s32 lang;
    u32 offset;
    s16 order;

    if ((pMainRkv != NULL) && (arg0->unk10 <= 0)) {
        order = fileOrderId;
        fileOrderId = order + 1;
        arg0->unk10 = order;
        if (((s8 * (*)(const char *, bool)) System_GetCommandLineParameter)("languageOrder", 0) != NULL) {
            upper = ((s8 * (*)(const char *)) Str_Upper)((const char *) arg0->unk0);
            name = ((s8 * (*)(TranslationLanguage)) Translation_GetLanguageName)((TranslationLanguage) 0);
            needle = Str_Printf(".%s", name);
            match = strstr((s32) upper, needle);
            if (match != 0U) {
                offset = match - (u32) upper;
                lang = 2;
                do {
                    name = ((s8 * (*)(TranslationLanguage)) Translation_GetLanguageName)((TranslationLanguage) lang);
                    entry = pMainRkv->GetEntry((const char *) Str_Printf("%.*s.%s", offset, arg0->unk0, name));
                    if ((entry != NULL) && (entry->unk10 <= 0)) {
                        arg0->unk12 = 1;
                        order = fileOrderId;
                        fileOrderId = order + 1;
                        entry->unk10 = order;
                        entry->unk12 = (s8) lang;
                    }
                    lang += 1;
                } while (lang < 0xD);
            }
            code = ((s8 * (*)(TranslationLanguage)) Translation_GetLanguageCode)((TranslationLanguage) 0);
            needle = Str_Printf("%s.", code);
            match = strstr((s32) upper, needle);
            if (match != 0U) {
                suffix = (s8 *) (match + 3);
                offset = match - (u32) upper;
                lang = 2;
                do {
                    code = ((s8 * (*)(TranslationLanguage)) Translation_GetLanguageCode)((TranslationLanguage) lang);
                    entry = pMainRkv->GetEntry((const char *) Str_Printf("%.*s%s.%s", offset, arg0->unk0, code, suffix));
                    if ((entry != NULL) && (entry->unk10 <= 0)) {
                        arg0->unk12 = 1;
                        order = fileOrderId;
                        fileOrderId = order + 1;
                        entry->unk10 = order;
                        entry->unk12 = (s8) lang;
                    }
                    lang += 1;
                } while (lang < 0xD);
            }
        }
    }
}
