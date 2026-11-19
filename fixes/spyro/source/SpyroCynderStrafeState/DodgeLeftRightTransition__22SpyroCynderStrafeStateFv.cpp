u8 SpyroCynderStrafeState::DodgeLeftRightTransition() {
    InputModifier *temp_r3_1186;
    s32 var_r3_1194;
    u8 var_r0_1187;
    u8 var_r3_1178;

    var_r3_1178 = this->unk10->GetAnimScript((Spyro::AnimScriptNode) 0)->unk24 > 0.5f;
    if (var_r3_1178 != 0) {
        var_r3_1178 = AnyToDodgeTranstion();
    }
    if (var_r3_1178 == 0) {
        temp_r3_1186 = this->unk10->GetInput();
        var_r0_1187 = temp_r3_1186->unk5;
        if (var_r0_1187 == 0) {
            var_r0_1187 = temp_r3_1186->unk4;
        }
        if (var_r0_1187 != 0) {
            var_r3_1194 = 0;
        } else {
            var_r3_1194 = MKInput_Pressed(0xE, (MKInputDevices) temp_r3_1186->unk0);
        }
        if ((u8) var_r3_1194 != 0) {
            var_r3_1194 = this->unk10->GetAnimScript((Spyro::AnimScriptNode) 0)->unk24 > 0.5f;
        }
        if (((u8) var_r3_1194 != 0) && (M2C_FIELD(&this->unk18, s32 *, 0) != 2)) {
            this->unk18.SetState(this, 2, 0U);
            var_r3_1178 = 1;
        } else {
            var_r3_1178 = 0;
        }
    }
    if (var_r3_1178 == 0) {
        if ((this->unk10->GetAnimScript((Spyro::AnimScriptNode) 0)->unk2C & 1) && (M2C_FIELD(&this->unk18, s32 *, 0) != 0)) {
            this->unk18.SetState(this, 0, 0U);
            return 1U;
        }
        var_r3_1178 = 0;
        /* Duplicate return node #19. Try simplifying control flow for better match */
        return var_r3_1178;
    }
    return var_r3_1178;
}
