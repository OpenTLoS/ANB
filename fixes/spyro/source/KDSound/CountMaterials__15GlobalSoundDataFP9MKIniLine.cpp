extern "C" s32 stricmp(s8 *, const char *);

u8 GlobalSoundData::CountMaterials(MKIniLine *arg0) {
    MKIniLine *var_r30_927;
    s32 var_r29_928;

    var_r30_927 = arg0;
    var_r29_928 = 0;
    while ((var_r30_927 != NULL) && (var_r30_927->GetFieldName() != NULL) && (stricmp((s8 *) "soundevent", (const char *) var_r30_927->GetFieldName()) != 0)) {
        if (stricmp((s8 *) "material", (const char *) var_r30_927->GetFieldName()) == 0) {
            var_r29_928 += 1;
        }
        var_r30_927 = var_r30_927->unkC->GetNextLine(var_r30_927);
    }
    return var_r29_928;
}
