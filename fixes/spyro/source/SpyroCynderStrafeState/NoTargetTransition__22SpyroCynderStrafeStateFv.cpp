u8 SpyroCynderStrafeState::NoTargetTransition() {
    InputModifier *temp_r3_1351;
    s32 var_r3_1359;
    u8 var_r0_1352;
    u8 var_r3_1347;

    var_r3_1347 = AnyToDodgeTranstion();
    if (var_r3_1347 == 0) {
        temp_r3_1351 = this->unk10->GetInput();
        var_r0_1352 = temp_r3_1351->unk5;
        if (var_r0_1352 == 0) {
            var_r0_1352 = temp_r3_1351->unk4;
        }
        if (var_r0_1352 != 0) {
            var_r3_1359 = 0;
        } else {
            var_r3_1359 = MKInput_Pressed(0xE, (MKInputDevices) temp_r3_1351->unk0);
        }
        if (((u8) var_r3_1359 != 0) && (M2C_FIELD(&this->unk18, s32 *, 0) != 2)) {
            this->unk18.SetState(this, 2, 0U);
            return 1U;
        }
        var_r3_1347 = 0;
        return var_r3_1347;
    }
    return var_r3_1347;
}
