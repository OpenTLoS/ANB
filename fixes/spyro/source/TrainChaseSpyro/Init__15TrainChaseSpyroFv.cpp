extern "C" char __vt__13HeroInterface[];
extern "C" char __vt__28TrainChaseSpyroHeroInterface[];

void TrainChaseSpyro::Init() {
    void *temp_r3;
    s32 temp_r0_5569;
    s32 var_ctr_5567;
    s32 var_r3_5547;

    GameProp::Init();
    operator new(8U, NULL, 0);
    temp_r3 = (void *) M2C_ERROR(/* Read from unset register $r3 */);
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, void **, 0) = (void *) __vt__13HeroInterface;
        M2C_FIELD(temp_r3, void **, 0) = (void *) __vt__28TrainChaseSpyroHeroInterface;
    }
    this->unk294 = (HeroInterface *) temp_r3;
    var_r3_5547 = 0;
    M2C_FIELD(this->unk294, TrainChaseSpyro **, 4) = this;
    this->unk298 = NULL;
    this->unkD0 = 0.0f;
    this->unkD4 = 3500.0f;
    this->unkD8 = 3500.0f;
    this->unkDC = 6555.0005f;
    this->unkE0 = 250.0f;
    this->unk28C = 0.0f;
    M2C_FIELD(this, f32 *, 0x1E8) = 0.0f;
    M2C_FIELD(this, f32 *, 0x1EC) = 0.0f;
    M2C_FIELD(this, f32 *, 0x1F0) = 0.0f;
    this->unk180 = 0.0f;
    this->unk184 = 0.0f;
    var_ctr_5567 = 3;
    do {
        temp_r0_5569 = var_r3_5547 + 0x180;
        var_r3_5547 += 0x18;
        M2C_FIELD(this, f32 *, temp_r0_5569) = 0.0f;
        var_ctr_5567 -= 1;
    } while (var_ctr_5567 != 0);
    this->unk184 = -0.43633232f;
    this->unk19C = 0.43633232f;
    this->unk1B4 = 0.0f;
    operator new(0x7FCU, NULL, 0);
    temp_r3 = (void *) M2C_ERROR(/* Read from unset register $r3 */);
    this->unk290 = (Tools_SendMessageHelper *) temp_r3;
    this->unk290->ClearData();
    this->unk1F8 = NULL;
    this->unk1FC = NULL;
    this->unk200 = NULL;
    this->unk72C = 0;
    this->unkE4 &= ~0x80;
    this->unkE4 &= ~0x40;
    this->unkE4 &= ~0x20;
    this->unk168 = 0.0f;
    this->unk160 = 0;
    this->unk164 = 0;
    ((KDSoundFader *) &this->unkE8)->Init(0.25f, 0.5f);
    ((KDSoundFader *) &this->unk110)->Init(0.25f, 0.25f);
    ((KDSoundFader *) &this->unk138)->Init(0.25f, 0.25f);
    this->unk738 = 0;
    this->unk73C = 0.0f;
    this->unk740 = 0.0f;
    this->unk744 = 0.0f;
    this->unk748 = 0;
}
