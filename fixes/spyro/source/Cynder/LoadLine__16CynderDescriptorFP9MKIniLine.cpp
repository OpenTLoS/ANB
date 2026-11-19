s32 CynderDescriptor::LoadLine(MKIniLine *arg0) {
    s8 sp36;
    s8 sp2C;
    M2C_UNK sp28;
    s8 spC;
    s8 *sp8;
    MKIniLine *var_r29_6274;
    s32 temp_r5_6337;
    s32 temp_ret_6294;
    s32 temp_ret_6334;
    s32 var_r30_6365;

    M2C_STRUCT_COPY((s32) &sp28 + 4, (s32) (&lit_780 - 4) + 4, 0x20);
    M2C_STRUCT_COPY((s32) &sp8 + 4, (s32) (&lit_781 - 4) + 4, 0x20);
    if (((u8) EnemyDescriptor::LoadLine(arg0)) != 0) {
        return 1;
    }
    if (arg0->IsField("HurtPhrases") != 0) {
        var_r29_6274 = arg0->unkC->GetSubLine(arg0);
loop_11:
        if (var_r29_6274 != NULL) {
            strcpy((char *) &sp2C, (const char *) var_r29_6274->GetFieldName());
            if (strnicmp("hurtPhrase", (char *) &sp2C, 0xA) == 0) {
                strcpy((char *) &spC, (char *) &sp36);
                temp_ret_6294 = atoi(&spC);
                if (temp_ret_6294 <= 7) {
                    var_r29_6274->LoadString((const char *) Str_Printf("hurtPhrase%s", &spC, M2C_BITWISE(f32, temp_ret_6294)), (const char **) &sp8, 0);
                    strcpy((char *) ((u8 *) this + (((atoi(&spC) - 1) * 0x24) + 0x2B4)), (char *) sp8);
                }
            } else if (strnicmp("Percentage", (char *) &sp2C, 0xA) == 0) {
                strcpy((char *) &spC, (char *) &sp36);
                if (atoi(&spC) <= 7) {
                    temp_ret_6334 = atoi(&spC);
                    temp_r5_6337 = (temp_ret_6334 - 1) * 0x24;
                    var_r29_6274->LoadFloat((const char *) Str_Printf("percentage%s", &spC, temp_r5_6337, M2C_BITWISE(f32, temp_ret_6334)), (f32 *) ((u8 *) this + (temp_r5_6337 + 0x2D4)), 0);
                }
            }
            var_r29_6274 = var_r29_6274->unkC->GetNextLine(var_r29_6274);
            goto loop_11;
        }
        return 1;
    }
    var_r30_6365 = 0;
    if ((arg0->LoadFloat("phraseDelay", &this->unk3B4, 0) != 0) || (KDSound_LoadLine(arg0, "phraseFlinchSound", (int *) &this->unk3B0) != 0)) {
        var_r30_6365 = 1;
    }
    return var_r30_6365;
}
