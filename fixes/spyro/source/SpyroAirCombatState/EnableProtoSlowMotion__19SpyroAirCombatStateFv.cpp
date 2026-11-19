void SpyroAirCombatState::EnableProtoSlowMotion() {
    f32 var_f4_189;
    f32 var_f1;
    s16 var_r5;

    if ((u8) this->unk40 != 0) {
        var_r5 = M2C_FIELD(this->unk10->GetAnimScript((Spyro::AnimScriptNode) 0)->unk20, s16 *, 4);
        var_f1 = (f32) var_r5 / 30.0f;
        var_f4_189 = 0.5f * (var_f1 / M2C_FIELD(&gb, f32 *, 0x388));
        if ((s32) this->unk2C >= 2) {
            var_f4_189 = 4.0f;
        }
        this->unk28 = ((TimeDeltaModifier *) ((u8 *) &gb + 0x2CC))->Enable(M2C_FIELD(&gb, f32 *, 0x388), 0.0f, 1.0f, var_f4_189);
        KDSound_EnableChronoSoundWarp(1U, 0U);
        EnableSlowMoCamera(1U);
    }
}
