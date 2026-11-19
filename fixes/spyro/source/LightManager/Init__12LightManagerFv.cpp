void LightManager::Init() {
    u8 *light;
    s32 i;
    void *mem;

    MKProp::Init();
    if (MKHeap::Current() != NULL) {
        mem = ((MKHeap *) (MKHeap::Current()))->Alloc(0x1680, NULL, 0);
    } else {
        mem = malloc(0x1680);
    }
    this->unk5C = mem;
    memset(this->unk5C, 0, 0x1680U);
    memset(&this->unk4C, 0, 0x10U);
    for (i = 0; i < 0x48; i++) {
        light = ((u8 *) this->unk5C) + i * 0x50;
        M2C_FIELD(light, u8 *, 0x34) = 0;
        M2C_FIELD(light, u8 *, 0x48) = 0;
        M2C_FIELD(light, s32 *, 0x44) = -1;
        M2C_FIELD(light, s32 *, 0x3C) = 0;
    }
}
