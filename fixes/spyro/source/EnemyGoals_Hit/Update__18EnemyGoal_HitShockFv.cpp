u8 EnemyGoal_HitShock::Update() {
    AnimSequence *temp_r4_5872;
    AnimSequence *temp_r4_5897;
    u8 var_r30_5893;
    Enemy *temp_r29_5856;
    Character *temp_r3_5886;
    Character *temp_r3_5912;
    Character *temp_r4_5836;
    struct Bits0xb02 {
        u8 b0 : 2;
        u8 flag : 1;
        u8 b1 : 5;
    };

    ActivateIfInactive();
    temp_r4_5836 = this->unkC;
    ((Bits0xb02 *) ((u8 *) temp_r4_5836 + 0xb02))->flag = 1;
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
                ((Bits0xb02 *) ((u8 *) temp_r3_5886 + 0xb02))->flag = 0;
            }
        }
    } else {
        var_r30_5893 = 0;
        if ((u8) ((Character *) temp_r29_5856)->HasAnimFinished() != 0) {
            temp_r4_5897 = (AnimSequence *) M2C_FIELD(temp_r29_5856, void **, 0xa50);
            if ((temp_r4_5897 != NULL) && ((u32) temp_r4_5897->unk40 == (u32) M2C_FIELD(temp_r29_5856->unk630, u32 *, 0x20))) {
                var_r30_5893 = 1;
            }
        }
        if (var_r30_5893 != 0) {
            this->unk8 = 2;
            temp_r3_5912 = this->unkC;
            ((Bits0xb02 *) ((u8 *) temp_r3_5912 + 0xb02))->flag = 0;
        }
    }
    return this->unk8;
}
