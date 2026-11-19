void SpeedwayCynder::Init() {
    FireBombFX *temp_r3_2790;
    s32 var_ctr_2823;
    s32 var_r29_2784;
    u32 *temp_r3_2825;
    u32 *temp_r3_2830;
    u32 *var_r3_2810;

    KDProp::Init();
    this->unk364 = 0.0f;
    this->unk368 = 0.0f;
    this->unk3F8 = 0;
    this->unk380 = NULL;
    this->unk384 = NULL;
    ((KDSoundFader *) &this->unk3A8)->Init(0.25f, 0.25f);
    ((KDSoundFader *) &this->unk3D0)->Init(0.25f, 0.25f);
    this->unk388 = 0xFFFF;
    var_r29_2784 = 0;
    this->unk38C = 0.0f;
    do {
        temp_r3_2790 = checked_cast<FireBombFX *, MKProp>(((MKSceneManager *) gMK)->CreateProp("CynderFireBomb"));
        if (temp_r3_2790 != NULL) {
            M2C_FIELD(M2C_FIELD(temp_r3_2790, void **, 0x44), void (**)(FireBombFX *), 0x34)(temp_r3_2790);
        }
        var_r29_2784 += 1;
    } while (var_r29_2784 < 8);
    ((Matrix *) &this->unk2E0)->SetIdentity();
    if (MKHeap::Current() != NULL) {
        var_r3_2810 = (u32 *) (((MKHeap *) (MKHeap::Current()))->Alloc(0x30, NULL, 0));
    } else {
        var_r3_2810 = (u32 *) malloc(0x30);
    }
    M2C_FIELD(this, u32 **, 0x3FC) = var_r3_2810;
    M2C_FIELD(var_r3_2810, u32 *, 0) = 0U;
    var_ctr_2823 = 0xA;
    do {
        temp_r3_2825 = M2C_FIELD(this, u32 **, 0x3FC) + 1;
        M2C_FIELD(this, u32 **, 0x3FC) = temp_r3_2825;
        M2C_FIELD(temp_r3_2825, s32 *, 0) = 0xDEADBEEF;
        var_ctr_2823 -= 1;
    } while (var_ctr_2823 != 0);
    temp_r3_2830 = M2C_FIELD(this, u32 **, 0x3FC) + 1;
    M2C_FIELD(this, u32 **, 0x3FC) = temp_r3_2830;
    M2C_FIELD(temp_r3_2830, s32 *, 0) = 0;
}
