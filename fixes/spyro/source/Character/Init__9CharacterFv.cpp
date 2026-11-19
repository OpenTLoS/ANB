extern "C" void *__nw__FUlPCci(unsigned long, const char *, int);

void Character::Init() {
    void *temp_r4_4861;
    void *var_r3_4851;
    CharacterDescriptor *temp_r3;
    SB2 *temp_r3_2;

    MKProp::Init();
    this->unk634 = NULL;
    if (MKHeap::Current() != NULL) {
        var_r3_4851 = ((MKHeap *) (MKHeap::Current()))->Alloc(0x10, NULL, 0);
    } else {
        var_r3_4851 = malloc(0x10);
    }
    this->unk634 = var_r3_4851;
    temp_r4_4861 = this->unk634;
    M2C_FIELD(temp_r4_4861, s32 *, 0) = 0;
    M2C_FIELD(temp_r4_4861, s8 *, 4) = 1;
    M2C_FIELD(temp_r4_4861, Character **, 8) = this;
    M2C_FIELD(temp_r4_4861, s32 *, 0xC) = 0;
    this->unk630 = NULL;
    this->unk644 = NULL;
    this->unk680 = this->unk10 | 0x160000;
    M2C_FIELD(this, f32 *, 0x60) = 0.0f;
    M2C_FIELD(this, f32 *, 0x64) = 0.0f;
    M2C_FIELD(this, f32 *, 0x68) = 0.0f;
    M2C_FIELD(this, f32 *, 0x70) = 0.0f;
    M2C_FIELD(this, f32 *, 0x74) = 0.0f;
    M2C_FIELD(this, f32 *, 0x78) = 0.0f;
    this->unk640 = NULL;
    temp_r3 = checked_cast<CharacterDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    if (M2C_FIELD(temp_r3, u8 *, 0x77) != 0) {
        this->unk640 = (SB2 *) __nw__FUlPCci(0x468U, NULL, 0);
        temp_r3_2 = this->unk640;
        temp_r3_2->Init();
    }
    this->unk63C = NULL;
    M2C_FIELD(this, Character **, 0x670) = this;
    this->unk660 = this;
    Character::SetDefaults();
}
