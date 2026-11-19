u8 SpyroHurtState::DazedTransition() {
    u8 sp8[0x16];
    Spyro *temp_r3_959;
    Spyro *temp_r4_943;

    temp_r4_943 = this->unk10;
    if (((u32) this->unk10->GetAnimScript((Spyro::AnimScriptNode) 0)->unk20 == (u32) M2C_FIELD(temp_r4_943->unkB4, u32 *, 0x28C)) && (temp_r4_943->GetAnimScript((Spyro::AnimScriptNode) 0)->unk2C & 1)) {
        if (TransitionToIdle() != 0) {
            temp_r3_959 = this->unk10;
            if ((u8) temp_r3_959->unk3D6 != 0) {
                return temp_r3_959->TryChangeState(1U, 3U, NULL, 0U);
            }
            *(s32 *) &sp8[0] = 0x187;
            *(s32 *) &sp8[4] = 0;
            *(s32 *) &sp8[8] = 0x52;
            *(f32 *) &sp8[0xC] = 0.5f;
            *(f32 *) &sp8[0x10] = 0.2f;
            sp8[0x14] = 0;
            sp8[0x15] = 0;
            return temp_r3_959->TryChangeState(1U, 4U, (MKMessage *) sp8, 0U);
        }
        return this->unk10->TryChangeState(1U, 6U, NULL, 0U);
    }
    return 0U;
}
