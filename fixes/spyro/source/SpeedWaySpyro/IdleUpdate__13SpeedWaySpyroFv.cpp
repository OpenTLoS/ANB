void SpeedWaySpyro::IdleUpdate() {
    MKAnim *temp_r4_4899;

    temp_r4_4899 = *(MKAnim **) ((u8 *) this + (this->unkA0 * 0x24) + 0xA8);
    if ((u32) this->unk80->unk20 != (u32) temp_r4_4899) {
        SetAnim(temp_r4_4899, 0.4f, 1U);
    }
    if (IdleTransition() != 0) {
        gAssertBool = 1;
    }
}
