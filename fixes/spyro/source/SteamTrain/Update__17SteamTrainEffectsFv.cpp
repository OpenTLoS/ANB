void SteamTrainEffects::Update() {
    f32 temp_f0_3514;
    s32 temp_r0_3508;
    s32 var_ctr_3506;
    s32 var_r3_3505;

    UpdateEffects();
    UpdateAnimEvents();
    var_r3_3505 = 0;
    var_ctr_3506 = 5;
    do {
        temp_r0_3508 = var_r3_3505 + 0x28;
        M2C_FIELD(this, f32 *, temp_r0_3508) = (gUpdateTimeDelta * this->unk10) + M2C_FIELD(this, f32 *, temp_r0_3508);
        temp_f0_3514 = M2C_FIELD(this, f32 *, temp_r0_3508);
        if (temp_f0_3514 >= 6.2831855f) {
            M2C_FIELD(this, f32 *, temp_r0_3508) = temp_f0_3514 - 6.2831855f;
        }
        var_r3_3505 += 0x18;
        var_ctr_3506 -= 1;
    } while (var_ctr_3506 != 0);
}
