void *TrainChaseSpyro::Update() {
    f64 sp18;
    f64 sp10;
    s32 sp8;
    f32 temp_f0_5026;
    f32 temp_f2_4969;
    s32 temp_r0_5021;
    s32 var_ctr_5019;
    s32 var_r3_5014;
    u8 var_r6_4989;
    void *temp_r4_5035;

    GameProp::Update();
    sp8 = 1;
    ((KDSoundFader *) &this->unkE8)->Update(GS_CartSparksLP, 1U, ((u8) this->unkE4 >> 7U) & 1, (MKProp *) this, NULL, 0U, -1, sp8);
    sp8 = 1;
    ((KDSoundFader *) &this->unk138)->Update(GS_SpyroCartExtra4, 1U, ((u8) this->unkE4 >> 5U) & 1, (MKProp *) this, NULL, 0U, -1, sp8);
    temp_f2_4969 = this->unkD4;
    if (temp_f2_4969 <= 1800.0f) {
        KDSound_SetPitch(this->unk110, 0.9f);
    } else {
        KDSound_SetPitch(this->unk110, (0.000025f * temp_f2_4969) + 0.98f);
    }
    sp8 = 1;
    var_r6_4989 = 0;
    if ((((u8) this->unkE4 >> 6U) & 1) && (this->unkD4 > 0.0f)) {
        var_r6_4989 = 1;
    }
    ((KDSoundFader *) &this->unk110)->Update(GS_Train1LP, 1U, var_r6_4989, (MKProp *) this, NULL, 0U, -1, sp8);
    ((KDStateMachine<TrainChaseSpyro> *) &this->unk260)->Update(this, 0);
    UpdateAnimEvents();
    var_r3_5014 = 0;
    var_ctr_5019 = 3;
    do {
        temp_r0_5021 = var_r3_5014 + 0x180;
        M2C_FIELD(this, f32 *, temp_r0_5021) = (gUpdateTimeDelta * (40.0f * (this->unkD4 / 6555.0005f))) + M2C_FIELD(this, f32 *, temp_r0_5021);
        temp_f0_5026 = M2C_FIELD(this, f32 *, temp_r0_5021);
        if (temp_f0_5026 >= 6.2831855f) {
            M2C_FIELD(this, f32 *, temp_r0_5021) = temp_f0_5026 - 6.2831855f;
        }
        var_r3_5014 += 0x18;
        var_ctr_5019 -= 1;
    } while (var_ctr_5019 != 0);
    temp_r4_5035 = this->unk8;
    sp10 = M2C_FIELD(temp_r4_5035, f64 *, 0x30);
    sp18 = M2C_FIELD(temp_r4_5035, f64 *, 0x38);
    this->unk1B8.unk28 = (*(f32 *) ((u8 *) &sp10 + 0x4));
    UpdateSpyro();
}
