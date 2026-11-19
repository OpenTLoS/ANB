u8 CynderGoal_GroundAttackMode::Update() {
    Enemy *temp_r4_2719;

    ActivateIfInactive();
    this->unk8 = UpdateSubgoals();
    if ((u8) this->unk8 == 2) {
        temp_r4_2719 = this->unkC;
        if ((temp_r4_2719->unkAC8 > 0.0f) && (((s32) temp_r4_2719->unkAE8 != 2) || !(M2C_FIELD(&gb, f32 *, 0x30C) >= M2C_FIELD(temp_r4_2719, f32 *, 0xF14)))) {
            Activate();
        }
    }
    return this->unk8;
}
