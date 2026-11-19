void CynderBossGoal_FlyAlongSpline::Terminate() {
    if (((u8) this->unk24 >> 5U) & 1) {
        this->unkC->unkCEC->End();
    }
    this->unk24 &= ~0x20;
    M2C_FIELD(this->unkC, u8 *, 0xCB0) = 1;
    this->unk8 = 1;
}
