f32 Spyro::SetFuryAnimSpeed(float arg0) {
    f32 temp_f31_1127;

    temp_f31_1127 = GetAnimScript((Spyro::AnimScriptNode) 0)->unk38;
    GetAnimScript((Spyro::AnimScriptNode) 0)->unk38 = arg0;
    return temp_f31_1127;
}
