void CutsceneSystem::Deactivate() {
    s32 sp10[2];
    s32 sp8[2];
    void *temp_r3_353;
    void *temp_r3_379;

    if ((u8) this->unk20 != 0) {
        if ((s32) this->unk74 != 1) {
            temp_r3_353 = (*(void *(***)(void *)) M2C_FIELD(&gb, void **, 0x0))[3](M2C_FIELD(&gb, void **, 0x0));
            sp10[1] = 0;
            sp10[0] = 0xAA;
            M2C_FIELD(M2C_FIELD(temp_r3_353, void **, 0x44), void (**)(void *, s32 *), 0x2C)(temp_r3_353, sp10);
        }
        if ((EventCamera_GetCurrent() != NULL) && ((u8) this->unkA9 != 0)) {
            this->unkA9 = 0;
        }
        temp_r3_379 = (*(void *(***)(void *)) M2C_FIELD(&gb, void **, 0x0))[3](M2C_FIELD(&gb, void **, 0x0));
        sp8[1] = 0;
        sp8[0] = 0xAC;
        M2C_FIELD(M2C_FIELD(temp_r3_379, void **, 0x44), void (**)(void *, s32 *), 0x2C)(temp_r3_379, sp8);
        this->unk68 = NULL;
        this->unk20 = 0;
        this->unk9E = 0;
        this->unk70 = 0;
        this->unk1C = NULL;
        M2C_FIELD(this, void **, 0xA0) = NULL;
    }
}
