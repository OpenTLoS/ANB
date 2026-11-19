u8 EnemyGoal_HitShock::Update() {
    AnimSequence *temp_r4_5872;
    AnimSequence *temp_r4_5897;
    Enemy *temp_r29_5856;
    Character *temp_r3_5886;
    Character *temp_r3_5912;
    Character *temp_r4_5836;
    u8 var_r30_5893;

    ActivateIfInactive();
    temp_r4_5836 = this->unkC;
    M2C_FIELD(temp_r4_5836, u8 *, 0xb02) |= 0x20;
    if (gb.unk0->GetHeroType() == 0) {
        M2C_FIELD(gb.GetSpyro(), s8 *, 0x268) = 1;
    }
    temp_r29_5856 = (Enemy *) this->unkC;
    if ((s32) M2C_FIELD(temp_r29_5856->unk630, s32 *, 0x44) >= 2) {
        if (M2C_FIELD(temp_r29_5856, f32 *, 0x7f0) > 0.1f) {
            Activate();
        } else {
            temp_r4_5872 = (AnimSequence *) M2C_FIELD(temp_r29_5856, void **, 0xa50);
            if ((u32) temp_r4_5872->unk40 != 0) {
                temp_r29_5856->SetAnim(temp_r4_5872, (AnimTransition *) &temp_r4_5872->unk40, 0.15f, 0U);
            } else {
                this->unk8 = 2;
                temp_r3_5886 = this->unkC;
                M2C_FIELD(temp_r3_5886, u8 *, 0xb02) &= ~0x20;
            }
        }
    } else {
        var_r30_5893 = 0;
        if (((Character *) temp_r29_5856)->HasAnimFinished() != 0) {
            temp_r4_5897 = (AnimSequence *) M2C_FIELD(temp_r29_5856, void **, 0xa50);
            if ((temp_r4_5897 != NULL) && ((u32) temp_r4_5897->unk40 == (u32) M2C_FIELD(temp_r29_5856->unk630, u32 *, 0x20))) {
                var_r30_5893 = 1;
            }
        }
        if (var_r30_5893 != 0) {
            this->unk8 = 2;
            temp_r3_5912 = this->unkC;
            M2C_FIELD(temp_r3_5912, u8 *, 0xb02) &= ~0x20;
        }
    }
    return this->unk8;
}
