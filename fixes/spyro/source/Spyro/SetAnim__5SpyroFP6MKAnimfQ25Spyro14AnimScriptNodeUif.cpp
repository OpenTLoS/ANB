void Spyro::SetAnim(MKAnim *arg1, float farg0, Spyro::AnimScriptNode arg2, unsigned int arg3, float farg1) {
    s32 temp_r31_6201;

    temp_r31_6201 = (s32) arg2 * 0x58;
    if (((u32) arg1 != M2C_FIELD(((s8 *) this + temp_r31_6201), u32 *, 0xE0)) || (arg3 & 4)) {
        PreSetAnim();
        ((MKAnimScript *) ((s8 *) this + (temp_r31_6201 + 0xC0)))->SetAnim(arg1, farg1, farg0, (s32) arg3, M2C_FIELD(((s8 *) this + ((s32) arg2 * 4)), s32 *, 0x170));
        PostSetAnim();
    }
}
