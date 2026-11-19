u8 EnemyGoal_Panic::Update() {
    BreathHitMessage sp10;
    s32 sp8;
    void *temp_r3_435;
    void **vtbl;

    ActivateIfInactive();
    if (M2C_FIELD(&gb, f32 *, 0x30C) >= this->unk24) {
        this->unk8 = 2;
    } else {
        temp_r3_435 = M2C_FIELD(this->unkC, void **, 0xA08);
        if ((temp_r3_435 != NULL) && (M2C_FIELD(temp_r3_435, s32 *, 0x20) == 1)) {
            sp10.unk4 = 0;
            sp8 = -1;
            sp10.Init(this->unkC, 1, 0, 1, 0, 0, 0, sp8);
            vtbl = M2C_FIELD(gMK, void ***, 0);
            M2C_FIELD(vtbl, void (**)(void **, BreathHitMessage *, s32, s32, void *, s32, f32), 0x94)(gMK, &sp10, 8, 1, (void *) ((u8 *) this->unkC->unk8 + 0x30), 1, 200.0f);
        }
    }
    return this->unk8;
}
