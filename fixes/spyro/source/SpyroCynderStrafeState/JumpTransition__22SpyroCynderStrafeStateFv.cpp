u8 SpyroCynderStrafeState::JumpTransition() {
    u8 var_r3_705;

    var_r3_705 = AnyToDodgeTranstion();
    if (var_r3_705 == 0) {
        if ((this->unk10->unk33C <= 0.0f) && (M2C_FIELD(&this->unk18, s32 *, 0) != 3)) {
            this->unk18.SetState(this, 3, 0U);
            return 1U;
        }
        var_r3_705 = 0;
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_r3_705;
    }
    return var_r3_705;
}
