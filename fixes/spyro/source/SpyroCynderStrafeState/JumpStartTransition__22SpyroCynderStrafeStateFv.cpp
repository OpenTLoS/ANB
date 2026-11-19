u8 SpyroCynderStrafeState::JumpStartTransition() {
    u8 var_r0_261;
    u8 var_r3_276;

    var_r0_261 = this->unk65;
    if (var_r0_261 == 0) {
        var_r0_261 = this->unk64;
    }
    if ((var_r0_261 != 0) && ((s32) this->unk50 != 2)) {
        ((KDStateMachine<SpyroCynderStrafeState> *) &this->unk50)->SetState(this, 2, 0U);
        var_r3_276 = 1;
    } else {
        var_r3_276 = 0;
    }
    if (var_r3_276 == 0) {
        if ((this->unk10->GetAnimScript((Spyro::AnimScriptNode) 0)->unk2C & 1) && ((s32) this->unk50 != 1)) {
            ((KDStateMachine<SpyroCynderStrafeState> *) &this->unk50)->SetState(this, 1, 0U);
            return 1U;
        }
        var_r3_276 = 0;
        return var_r3_276;
    }
    return var_r3_276;
}
