void CynderGoal_FlyingAttackMode::Terminate() {
    Cynder *temp_r3_1719;
    u8 var_r31_1720;

    this->unk8 = 1;
    RemoveAllSubgoals();
    temp_r3_1719 = this->unkC;
    var_r31_1720 = 0;
    if (((u8) M2C_FIELD(temp_r3_1719, u8 *, 0x8B8) == 2) || (temp_r3_1719->unk870.unk40.Get() != NULL)) {
        var_r31_1720 = 1;
    }
    if (var_r31_1720 != 0) {
        f32 temp_f0_30 = 30.0f;
        this->unkC->unkF14 = M2C_FIELD(&gb, f32 *, 0x30C) + temp_f0_30;
        return;
    }
    this->unkC->unkF14 = 0.0f;
}
