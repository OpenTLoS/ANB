HeroInterface *GameGlobals::SetHero(HeroInterface *arg0) {
    s32 sp8[2];
    HeroInterface *temp_r3_990;
    void *temp_r3_997;

    temp_r3_990 = this->unk0;
    if (temp_r3_990 != NULL) {
        temp_r3_997 = M2C_FIELD(*(void **) temp_r3_990, void *(**)(HeroInterface *), 0xC)(temp_r3_990);
        sp8[1] = 0;
        sp8[0] = 0xA7;
        M2C_FIELD(M2C_FIELD(temp_r3_997, void **, 0x44), void (**)(void *, s32 *), 0x2C)(temp_r3_997, sp8);
    }
    this->unk0 = arg0;
    return temp_r3_990;
}
