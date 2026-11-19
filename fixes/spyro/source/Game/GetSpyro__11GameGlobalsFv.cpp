Spyro *GameGlobals::GetSpyro() {
    return checked_cast<Spyro *, MKProp>(M2C_FIELD(*(void **) gb.unk0, MKProp *(**)(HeroInterface *), 0xC)(gb.unk0));
}
