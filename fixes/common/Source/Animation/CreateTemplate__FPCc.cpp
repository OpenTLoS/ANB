extern "C" s32 stricmp(const char *, const char *);

MKHeap *CreateTemplate(const char *arg0) {
    int sp8;
    s8 *temp_r5_3014;
    s32 var_r6_3003;
    s32 var_r4_3001;
    s32 temp_r0_3009;
    const char *name;
    s8 *temp_r3_2978;
    s8 *var_r31_2925;

    var_r31_2925 = Animation_pTemplates;
loop_4:
    if (var_r31_2925 != NULL) {
        if ((stricmp((const char *) var_r31_2925, arg0) != 0) || (((MKResource *) var_r31_2925)->IsResourceAvailable() == 0)) {
            var_r31_2925 = M2C_FIELD(var_r31_2925, s8 **, 0x2C);
            goto loop_4;
        }
    }
    if (var_r31_2925 != NULL) {
        M2C_FIELD(var_r31_2925, s32 *, 0x24) = (s32) (M2C_FIELD(var_r31_2925, s32 *, 0x24) + 1);
    } else {
        name = (const char *) Str_Printf("%s.anm", arg0);
        MKArchive_Exists(name, &sp8);
        if (MKHeap::Current() != NULL) {
            var_r31_2925 = (s8 *) ((MKHeap *) (MKHeap::Current()))->Alloc(0x34, NULL, 0);
        } else {
            var_r31_2925 = (s8 *) malloc(0x34);
        }
        memset(var_r31_2925, 0, 0x34U);
        temp_r3_2978 = Animation_pTemplates;
        Animation_pTemplates = var_r31_2925;
        M2C_FIELD(var_r31_2925, s8 **, 0x2C) = temp_r3_2978;
        M2C_FIELD(var_r31_2925, s32 *, 0x30) = 0;
        if (temp_r3_2978 != NULL) {
            M2C_FIELD(temp_r3_2978, s8 **, 0x30) = var_r31_2925;
        }
        strncpy((char *) var_r31_2925, arg0, 0x1FU);
        M2C_FIELD(var_r31_2925, s8 **, 0x28) = MKArchive_Load(name, &sp8, NULL, -1);
        ((AnimationData *) M2C_FIELD(var_r31_2925, s8 **, 0x28))->UnpackTemplatePointers(false);
        var_r4_3001 = 0;
        var_r6_3003 = 0;
        M2C_FIELD(M2C_FIELD(var_r31_2925, s8 **, 0x28), s32 *, 0x18) = 0;
        M2C_FIELD(var_r31_2925, s32 *, 0x24) = 1;
        goto loop_check;
loop_body:
        temp_r0_3009 = var_r4_3001 + 0x3C;
        var_r4_3001 += 0x20;
        *(s16 *) (temp_r5_3014 + temp_r0_3009) = -1;
        var_r6_3003 += 1;
loop_check:
        temp_r5_3014 = M2C_FIELD(var_r31_2925, s8 **, 0x28);
        if (var_r6_3003 < (s8) M2C_FIELD(temp_r5_3014, u8 *, 4)) {
            goto loop_body;
        }
        ((MKResource *) var_r31_2925)->InitialiseResource();
    }
    return (MKHeap *) var_r31_2925;
}
