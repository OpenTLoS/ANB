extern "C" s32 stricmp(const char *, const char *);

Animation *Animation::Create(const char *arg0, int arg1) {
    char spC[0x4C];
    int sp8;
    MKHeap *tmpl;
    s8 *data;
    s8 *obj;
    Animation *self;
    s8 *frameBase;
    s8 *fr;
    s32 total;
    s32 nameOff;
    s32 i;
    s32 j;
    s32 k;
    s32 frameOff;
    s32 nodeOff;
    s32 len;
    const char *name;
    u32 len2;

    strcpy(spC, arg0);
    strtok((s8 *) spC, (s8 *) ".");
    tmpl = CreateTemplate(spC);
    data = (s8 *) M2C_FIELD(tmpl, void **, 0x28);
    total = (((s8) M2C_FIELD(data, u8 *, 4) - 1) * 0x48) + ((s8) M2C_FIELD(data, u8 *, 8) * 0x48) + 0x78;
    nameOff = 0;
    if (arg1 != 0) {
        nameOff = (total + 0xF) & 0xFFFFFFF0;
        total = nameOff + (((s8) M2C_FIELD(data, u8 *, 4) + 1) << 6);
    }
    if (MKHeap::Current() != NULL) {
        obj = (s8 *) MKHeap::Current()->Alloc(total, NULL, 0);
    } else {
        obj = (s8 *) malloc(total);
    }
    memset(obj, 0, (u32) total);
    self = (Animation *) obj;
    self->unk0 = tmpl;
    self->unk10 = 1;
    self->ReloadGuts();
    self->unk14 = NULL;
    data = (s8 *) M2C_FIELD(tmpl, void **, 0x28);
    frameBase = NULL;
    if ((s8) M2C_FIELD(data, u8 *, 8) != 0) {
        frameBase = obj + ((s8) M2C_FIELD(data, u8 *, 4) * 0x48) + 0x30;
    }
    self->unk1C = frameBase;
    self->unk20 = (s8 *) arg1;
    if (arg0 != NULL) {
        self->unk18 = (u32) (obj + nameOff);
    } else {
        self->unk18 = 0;
    }
    self->unk24 = 1;
    self->unk28 = -1;
    i = 0;
    j = 0;
    while (i < (s8) M2C_FIELD(data, u8 *, 4)) {
        name = *(const char **) (data + j + 0x30);
        len = strlen(name);
        if ((len >= 4) && (stricmp("_lve", name + len - 4) == 0)) {
            self->unk28 = i;
            break;
        }
        i += 1;
        j += 0x20;
    }
    memset(obj + 0x30, 0, (s8) M2C_FIELD(data, u8 *, 4) * 0x48);
    k = 0;
    frameOff = 0;
    nodeOff = 0;
    i = 0;
    while (i < (s8) M2C_FIELD(data, u8 *, 4)) {
        fr = obj + frameOff;
        M2C_FIELD(fr, void **, 0x60) = (void *) (data + nodeOff + 0x20);
        i += 1;
        frameOff += 0x48;
        nodeOff += 0x20;
        M2C_FIELD(fr, f32 *, 0x40) = 0.0f;
        M2C_FIELD(fr, f32 *, 0x44) = 0.0f;
        M2C_FIELD(fr, f32 *, 0x48) = 0.0f;
        M2C_FIELD(fr, f32 *, 0x4C) = 1.0f;
        M2C_FIELD(fr, s16 *, 0x64) = 0;
        M2C_FIELD(fr, u8 *, 0x66) = (u8) (M2C_FIELD(fr, u8 *, 0x66) & ~0x80);
        M2C_FIELD(fr, s32 *, 0x70) = 0;
        M2C_FIELD(fr, u8 *, 0x66) = (u8) (M2C_FIELD(fr, u8 *, 0x66) & ~0x40);
        M2C_FIELD(fr, f32 *, 0x68) = 0.0f;
        M2C_FIELD(fr, f32 *, 0x6C) = 0.0f;
    }
    self->Tween(0.0f, 1.0f);
    j = 0;
    k = 0;
    while (j < (s8) M2C_FIELD(data, u8 *, 8)) {
        name = *(const char **) ((s8 *) M2C_FIELD(data, void **, 0x1C) + k);
        len2 = strlen(name);
        const char *zname = (const char *) Str_Printf("z%.*s", (s32) len2 - 4, name + 1);
        if (self->NodeExists(zname, &sp8) != 0) {
            *((s8 *) M2C_FIELD(data, void **, 0x1C) + k + 8) = (s8) sp8;
            M2C_FIELD((s8 *) (data + (sp8 << 5)), s16 *, 0x3C) = (s16) j;
        } else {
            *((s8 *) M2C_FIELD(data, void **, 0x1C) + k + 8) = 0;
            M2C_FIELD(data, s16 *, 0x3C) = (s16) j;
        }
        j += 1;
        k += 0x10;
    }
    self->LinkBlendShapeToNode("t_A002_Sparx_mouth_00", "z_A002_Jaw");
    self->LinkBlendShapeToNode("t_blendShape_00", "z_b2");
    return self;
}
