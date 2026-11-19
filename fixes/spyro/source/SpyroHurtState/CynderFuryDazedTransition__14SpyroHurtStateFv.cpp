s32 SpyroHurtState::CynderFuryDazedTransition() {
    s32 temp_r0_65;

    if (this->unk10->GetAnimScript((Spyro::AnimScriptNode) 0)->unk2C & 1) {
        if ((u32) this->unk10->GetAnimScript((Spyro::AnimScriptNode) 0)->unk20 == (u32) M2C_FIELD(this->unk10->unkB4, u32 *, 0x284)) {
            this->unk10->SetAnim(0x51U, 0.0f, (Spyro::AnimScriptNode) 0, 0U, 1.0f);
            goto block_8;
        }
        if ((u32) this->unk10->GetAnimScript((Spyro::AnimScriptNode) 0)->unk20 == (u32) M2C_FIELD(this->unk10->unkB4, u32 *, 0x28C)) {
            temp_r0_65 = this->unk94 + 1;
            this->unk94 = temp_r0_65;
            if (temp_r0_65 >= 2) {
                this->unk10->SetAnim(0x52U, 0.0f, (Spyro::AnimScriptNode) 0, 0U, 1.0f);
            } else {
                this->unk10->SetAnim(0x51U, 0.0f, (Spyro::AnimScriptNode) 0, 4U, 1.0f);
            }
            goto block_8;
        }
        this->unk10->TryChangeState(1U, 4U, NULL, 0U);
        return 1;
    }
block_8:
    return 0;
}
