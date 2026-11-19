MKAnimScript *Spyro::GetAnimScript(Spyro::AnimScriptNode arg1) {
    return (MKAnimScript *) ((char *) this + ((s32) arg1 * 0x58) + 0xC0);
}
