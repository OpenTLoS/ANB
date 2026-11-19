s32 EarthBossDescriptor::LoadLine(MKIniLine *arg0) {
    s8 sp36;
    s8 sp2C;
    M2C_UNK sp28;
    s8 spC;
    s8 *sp8;
    MKIniLine *var_r29_2156;
    s32 temp_r5_2219;
    s32 temp_ret_2176;
    s32 temp_ret_2216;

    M2C_STRUCT_COPY((s32) &sp28 + 4, (s32) (&lit_1039 - 4) + 4, 0x20);
    M2C_STRUCT_COPY((s32) &sp8 + 4, (s32) (&lit_1040 - 4) + 4, 0x20);
    if (EnemyDescriptor::LoadLine(arg0) != 0) {
        return 1;
    }
    if (arg0->IsField("HurtPhrases") != 0) {
        var_r29_2156 = arg0->unkC->GetSubLine(arg0);
loop_11:
        if (var_r29_2156 != NULL) {
            strcpy((char *) &sp2C, (const char *) var_r29_2156->GetFieldName());
            if (strnicmp("hurtPhrase", (const char *) &sp2C, 0xA) == 0) {
                strcpy((char *) &spC, (const char *) &sp36);
                temp_ret_2176 = atoi(&spC);
                if (temp_ret_2176 <= 2) {
                    var_r29_2156->LoadString((const char *) Str_Printf("hurtPhrase%s", &spC, M2C_BITWISE(f32, temp_ret_2176)), (const char **) &sp8, 0);
                    strcpy((char *) (((u8 *) this) + ((atoi(&spC) - 1) * 0x24) + 0x2B4), (const char *) sp8);
                }
            } else if (strnicmp("Percentage", (const char *) &sp2C, 0xA) == 0) {
                strcpy((char *) &spC, (const char *) &sp36);
                if (atoi(&spC) <= 2) {
                    temp_ret_2216 = atoi(&spC);
                    temp_r5_2219 = (temp_ret_2216 - 1) * 0x24;
                    var_r29_2156->LoadFloat((const char *) Str_Printf("percentage%s", &spC, temp_r5_2219, M2C_BITWISE(f32, temp_ret_2216)), (f32 *) (((u8 *) this) + temp_r5_2219 + 0x2D4), 0);
                }
            }
            var_r29_2156 = var_r29_2156->unkC->GetNextLine(var_r29_2156);
            goto loop_11;
        }
        return 1;
    }
    return arg0->LoadFloat("phraseDelay", &this->unk2FC, 0);
}
