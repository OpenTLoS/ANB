void CutsceneSystem::OnBeginLoad() {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    void *temp_r3_300;
    void *temp_r3_316;

    if (this->unk74 != 1) {
        Music_Duck(this->unkA4, 1.0f);
        sp18[1] = 0;
        sp18[0] = 0x1B;
        (*(void (***)(void *, s32 *, s32, s32, s32, s32, f32)) gMK)[37](gMK, sp18, 0, 0, 0, 1, 0.0f);
        temp_r3_300 = (*(void *(***)(void *)) M2C_FIELD(&gb, void **, 0x0))[3](M2C_FIELD(&gb, void **, 0x0));
        sp10[1] = 0;
        sp10[0] = 0xA9;
        M2C_FIELD(M2C_FIELD(temp_r3_300, void **, 0x44), void (**)(void *, s32 *), 0x2C)(temp_r3_300, sp10);
        temp_r3_316 = (*(void *(***)(void *)) M2C_FIELD(&gb, void **, 0x0))[3](M2C_FIELD(&gb, void **, 0x0));
        sp8[1] = 0;
        sp8[0] = 0xAB;
        M2C_FIELD(M2C_FIELD(temp_r3_316, void **, 0x44), void (**)(void *, s32 *), 0x2C)(temp_r3_316, sp8);
    }
}
