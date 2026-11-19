void SpyroCynderStrafeState::FallExit() {
    s32 spC;
    s32 sp8;
    KDCamera *temp_r3_516;
    Spyro *temp_r3_526;
    Spyro *temp_r3_530;

    temp_r3_516 = this->unk10->GetCamera();
    spC = 0;
    sp8 = 0x450;
    M2C_FIELD(*(void ***) ((s8 *) temp_r3_516 + 0x44), M2C_UNK (**)(KDCamera *, s32 *), 0x2C)(temp_r3_516, &sp8);
    temp_r3_526 = this->unk10;
    temp_r3_526->unk428 |= 0x80;
    temp_r3_530 = this->unk10;
    temp_r3_530->unk428 &= 0xFFFF7FFF;
    ((LineSegmentTrail *) (M2C_FIELD(M2C_FIELD(this->unk10->unk260, void **, 4), LineSegmentTrail **, 0xC8)))->EndTrail();
    ((LineSegmentTrail *) (M2C_FIELD(M2C_FIELD(this->unk10->unk260, void **, 4), LineSegmentTrail **, 0xCC)))->EndTrail();
}
