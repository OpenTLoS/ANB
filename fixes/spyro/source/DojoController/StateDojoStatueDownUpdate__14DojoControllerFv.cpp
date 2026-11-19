void DojoController::StateDojoStatueDownUpdate() {
    s32 spC;
    s32 sp8;

    if ((s32) M2C_FIELD(GameData::gameData, s32 *, 0x18C) != 0) {
        if (this->unk404->IsUp() != 0) {
            spC = 0;
            sp8 = 0xB5;
            this->unk404->Message((MKMessage *) &sp8);
        }
        if (this->unk404->IsDown() != 0) {
            this->unk360.SetState(this, 2, 0U);
        }
    } else {
        this->unk360.SetState(this, 2, 0U);
    }
}
