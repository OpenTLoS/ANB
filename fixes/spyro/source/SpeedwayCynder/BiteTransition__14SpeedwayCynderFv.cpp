void SpeedwayCynder::BiteTransition() {
    s32 temp_r0_1778;
    u8 var_r0_1782;
    u8 var_r3_1798;

    temp_r0_1778 = this->unk240;
    var_r0_1782 = temp_r0_1778 == 3;
    if ((u8) (temp_r0_1778 == 3) != 0) {
        var_r0_1782 = this->unk80->unk2C & 1;
    }
    if ((var_r0_1782 != 0) && (M2C_FIELD(&this->unk24C, s32 *, 0) != 0)) {
        this->unk24C.SetState(this, 0, 0U);
        var_r3_1798 = 1;
    } else {
        var_r3_1798 = 0;
    }
    if (var_r3_1798 == 0) {
        AnyToFlinchTransition();
    }
}
