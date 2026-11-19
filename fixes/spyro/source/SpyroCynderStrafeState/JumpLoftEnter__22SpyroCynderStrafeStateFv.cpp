void SpyroCynderStrafeState::JumpLoftEnter() {
    s16 spA;
    s16 sp8;
    MKAnim *temp_r31_135;
    MKAnim *temp_r31_164;
    f32 temp_f31_165;

    temp_r31_135 = M2C_FIELD(((s8 *) this->unk10->unkB4 + (M2C_FIELD(this->unk74, s32 *, 4) * 8)), MKAnim **, 4);
    ((MKAnimScript *) (this->unk10->GetAnimScript((Spyro::AnimScriptNode) 0)))->GetStartAndEnd(temp_r31_135, &spA, &sp8);
    temp_r31_164 = M2C_FIELD(((s8 *) this->unk10->unkB4 + (M2C_FIELD(this->unk74, s32 *, 4) * 8)), MKAnim **, 4);
    temp_f31_165 = ((f32) (sp8 - ((MKAnimScript *) (this->unk10->GetAnimScript((Spyro::AnimScriptNode) 0)))->GetCurrentFrame()) / 30.0f) / 0.3f;
    ((MKAnimScript *) (this->unk10->GetAnimScript((Spyro::AnimScriptNode) 0)))->SetAnim(temp_r31_164, temp_f31_165, 0.0f, 0, -1);
}
