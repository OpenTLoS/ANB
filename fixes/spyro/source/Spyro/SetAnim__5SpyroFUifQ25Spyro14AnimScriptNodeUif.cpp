void Spyro::SetAnim(unsigned int arg1, float farg0, Spyro::AnimScriptNode arg2, unsigned int arg3, float farg1) {
    SetAnim(M2C_FIELD((((u8 *) this->unkB4) + (arg1 * 8)), MKAnim **, 4), farg0, arg2, arg3, farg1);
}
