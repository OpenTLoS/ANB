u8 SpyroHurtState::SquashTransition() {
    u8 sp8[0x16];

    if (this->unk10->GetAnimScript((Spyro::AnimScriptNode) 0)->unk2C & 1) {
        this->unk8C += gUpdateTimeDelta;
        if (this->unk8C >= 1.0f) {
            if (TransitionToIdle() != 0) {
                *(s32 *) &sp8[0] = 0x187;
                *(s32 *) &sp8[4] = 0;
                *(s32 *) &sp8[8] = 0x4F;
                *(f32 *) &sp8[0xC] = 1.0f;
                *(f32 *) &sp8[0x10] = 0.2f;
                sp8[0x14] = 0;
                sp8[0x15] = 0;
                return this->unk10->TryChangeState(1U, 4U, (MKMessage *) sp8, 0U);
            }
            return this->unk10->TryChangeState(1U, 6U, NULL, 0U);
        }
    }
    return 0U;
}
