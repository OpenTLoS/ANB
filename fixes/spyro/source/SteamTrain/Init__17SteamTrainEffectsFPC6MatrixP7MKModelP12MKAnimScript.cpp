void SteamTrainEffects::Init(const Matrix *arg0, MKModel *arg1, MKAnimScript *arg2) {
    f32 var_f0_3740;
    s32 var_ctr_3731;
    s32 var_r3_3727;
    u32 temp_r4_3733;
    u32 var_r7_3719;
    void *temp_r5_3736;

    var_r7_3719 = 1;
    this->unk0 = (Matrix *) (arg0);
    this->unk4 = arg1;
    var_r3_3727 = 0x18;
    this->unk8 = arg2;
    this->unk28 = 0.0f;
    this->unk2C = 0.0f;
    var_ctr_3731 = 4;
    do {
        temp_r4_3733 = var_r7_3719 >> 0x1FU;
        temp_r5_3736 = this + var_r3_3727;
        M2C_FIELD(temp_r5_3736, f32 *, 0x28) = 0.0f;
        if ((((var_r7_3719 & 1) ^ temp_r4_3733) - temp_r4_3733) == 0) {
            var_f0_3740 = -1.0f;
        } else {
            var_f0_3740 = 1.0f;
        }
        var_r7_3719 += 1;
        var_r3_3727 += 0x18;
        M2C_FIELD(temp_r5_3736, f32 *, 0x2C) = (f32) (var_f0_3740 * 0.43633232f);
        var_ctr_3731 -= 1;
    } while (var_ctr_3731 != 0);
    this->unk8->InitEvents((const char **) &pSteamAnimEvents);
    this->unk1D8 = checked_cast<KDEnvParticleSystem *, MKProp>(gMK->CreateProp("SteamTrainFlamePS"));
    this->unk1DC = checked_cast<KDEnvParticleSystem *, MKProp>(gMK->CreateProp("SteamTrainSmokePS"));
    this->unk1E0 = checked_cast<KDEnvParticleSystem *, MKProp>(gMK->CreateProp("SteamTrainSteamPS"));
    this->unk1E4 = checked_cast<KDEnvParticleSystem *, MKProp>(gMK->CreateProp("SteamTrainSteamPuffPS"));
    this->unk1E8 = (long) (checked_cast<Explosion3 *, MKProp>(gMK->CreateProp("Explosion3")));
    this->unk1EC = (s32) Tools_GetMatchingRefPointIndex(this->unk4, "caboose");
    this->unk1F0 = (s32) Tools_GetMatchingRefPointIndex(this->unk4, "flame_01");
    this->unk1F4 = (s32) Tools_GetMatchingRefPointIndex(this->unk4, "flame_02");
    this->unk1F8 = (s32) Tools_GetMatchingRefPointIndex(this->unk4, "flame_03");
    this->unk1FC = (s32) Tools_GetMatchingRefPointIndex(this->unk4, "flame_04");
    this->unk200 = (s32) Tools_GetMatchingRefPointIndex(this->unk4, "smoke");
    this->unk204 = (s32) Tools_GetMatchingRefPointIndex(this->unk4, "wheelsparks_00");
    this->unk208 = (s32) Tools_GetMatchingRefPointIndex(this->unk4, "wheelsparks_01");
    this->unk20C = (s32) Tools_GetMatchingRefPointIndex(this->unk4, "wheelsparks_02");
    this->unk210 = (s32) Tools_GetMatchingRefPointIndex(this->unk4, "wheelsparks_03");
    this->unk214 = (s32) Tools_GetMatchingRefPointIndex(this->unk4, "wheelsparks_04");
    this->unk218 = (s32) Tools_GetMatchingRefPointIndex(this->unk4, "piston_00");
    this->unk21C = (s32) Tools_GetMatchingRefPointIndex(this->unk4, "piston_01");
    this->unk220 = (s32) Tools_GetMatchingRefPointIndex(this->unk4, "target");
    ((Animation *) (MKModel_GetAnimation(this->unk4)))->EnableCustomMatrices(1U);
    this->unk228 = 0.0f;
    this->unk224 = 0.5f;
    this->unk10 = 0.0f;
    this->unk14 = 20.0f;
    this->unk230 = 0.0f;
    this->unk234 = 0.0f;
    this->unk238 = 1.0f;
    this->unk90 = 0;
}
