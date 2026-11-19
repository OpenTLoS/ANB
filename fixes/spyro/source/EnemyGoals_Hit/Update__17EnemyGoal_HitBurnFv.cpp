u8 EnemyGoal_HitBurn::Update() {
    AnimSequence *temp_r4_5532;
    AnimSequence *temp_r4_5554;
    Character *temp_r29_5515;
    Character *temp_r3_5491;
    Character *temp_r3_5547;
    Character *temp_r3_5553;
    Character *temp_r3_5567;
    f32 temp_f31_5492;
    u8 var_r30_5528;

    ActivateIfInactive();
    temp_r3_5491 = this->unkC;
    temp_f31_5492 = (f32) pow(0.125, gUpdateTimeDelta);
    M2C_FIELD(temp_r3_5491, f32 *, 0xA0) *= temp_f31_5492;
    M2C_FIELD(temp_r3_5491, f32 *, 0xA4) *= temp_f31_5492;
    M2C_FIELD(temp_r3_5491, f32 *, 0xA8) *= temp_f31_5492;
    if (gb.unk0->GetHeroType() == 0) {
        M2C_FIELD(gb.GetSpyro(), s8 *, 0x268) = 1;
    }
    temp_r29_5515 = this->unkC;
    if (M2C_FIELD(temp_r29_5515, f32 *, 0x7F0) <= 0.1f) {
        if ((u32) ((AnimSequence *) M2C_FIELD(temp_r29_5515, void **, 0xA50))->unk40 == (u32) M2C_FIELD(temp_r29_5515->unk630, u32 *, 0x20)) {
            var_r30_5528 = 0;
            if (temp_r29_5515->HasAnimFinished() != 0) {
                temp_r4_5532 = (AnimSequence *) M2C_FIELD(temp_r29_5515, void **, 0xA50);
                if ((temp_r4_5532 != NULL) && ((u32) temp_r4_5532->unk40 == (u32) M2C_FIELD(temp_r29_5515->unk630, u32 *, 0x20))) {
                    var_r30_5528 = 1;
                }
            }
            if (var_r30_5528 != 0) {
                this->unk8 = 2;
                temp_r3_5547 = this->unkC;
                M2C_FIELD(temp_r3_5547, u8 *, 0xB02) &= ~0x20;
            } else {
                goto block_10;
            }
        } else {
block_10:
            temp_r3_5553 = this->unkC;
            temp_r4_5554 = (AnimSequence *) M2C_FIELD(temp_r3_5553, void **, 0xA50);
            if ((u32) temp_r4_5554->unk40 != 0) {
                ((Enemy *) temp_r3_5553)->SetAnim(temp_r4_5554, (AnimTransition *) &temp_r4_5554->unk40, 0.15f, 0U);
            } else {
                this->unk8 = 2;
                temp_r3_5567 = this->unkC;
                M2C_FIELD(temp_r3_5567, u8 *, 0xB02) &= ~0x20;
            }
        }
    }
    return this->unk8;
}
