s32 SpeedwayCynder::FlinchTransition() {
    if ((this->unk390 < 0.025f) && (M2C_FIELD(&this->unk24C, s32 *, 0) != 0)) {
        this->unk24C.SetState(this, 0, 0U);
        return 1;
    }
    return 0;
}
