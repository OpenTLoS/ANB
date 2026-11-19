u8 SpeedwayCynder::AnyToBiteTransition() {
    volatile f64 sp20;
    f64 sp18;
    volatile f64 sp10;
    f64 sp8;
    SpeedWaySpyro *temp_r4_1715;
    SpeedWaySpyro *temp_r4_1733;
    f32 temp_f1;
    f32 temp_f2;

    if ((this->unk244 == 0.0f) && (this->unk390 >= CYNDER_FULL_BREATH_START_TIME)) {
        temp_r4_1715 = this->unk37C;
        sp18 = temp_r4_1715->unk308;
        sp20 = temp_r4_1715->unk310;
        temp_f1 = *(f32 *) &sp18;
        if (temp_f1 < 0.0f) {
            temp_f1 = -temp_f1;
        }
        if (temp_f1 < 1600.0f) {
            temp_r4_1733 = this->unk37C;
            sp8 = temp_r4_1733->unk308;
            sp10 = temp_r4_1733->unk310;
            temp_f2 = *(f32 *) ((u8 *) &sp8 + 0x4);
            if (temp_f2 < 0.0f) {
                temp_f2 = -temp_f2;
            }
            if ((temp_f2 < 2000.0f) && (M2C_FIELD(&this->unk24C, s32 *, 0) != 1)) {
                this->unk24C.SetState(this, 1, 0U);
                return 1U;
            }
        }
    }
    return 0U;
}
