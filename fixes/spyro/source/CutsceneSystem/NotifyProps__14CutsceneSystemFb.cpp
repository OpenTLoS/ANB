void CutsceneSystem::NotifyProps(bool arg0) {
    s32 sp8;
    s32 spC;
    f64 sp10;
    f64 sp18;
    f64 sp20;
    f64 sp28;
    s32 sp30;
    s32 sp34;
    u8 sp38;
    MKVector3 *temp_r4_82;
    MKVector3 *temp_r4_98;
    void *temp_r3_gb;
    f64 temp_f1_a;
    f64 temp_f0_a;

    if ((arg0 == 0) && ((u8) this->unk89 != 0)) {
        (*(void (***)(void *)) M2C_FIELD(&gb, void **, 0x0))[8](M2C_FIELD(&gb, void **, 0x0));
    }
    if (arg0 != 0) {
        temp_r4_82 = this->unk78;
        temp_f1_a = M2C_FIELD(temp_r4_82, f64 *, 0xB0);
        temp_f0_a = M2C_FIELD(temp_r4_82, f64 *, 0xB8);
        sp20 = temp_f1_a;
        sp28 = temp_f0_a;
        ((PropGroupVolume *) &sp20)->CullGroups(*temp_r4_82);
    } else {
        temp_r3_gb = (*(void *(***)(void *)) M2C_FIELD(&gb, void **, 0x0))[3](M2C_FIELD(&gb, void **, 0x0));
        temp_r4_98 = M2C_FIELD(temp_r3_gb, MKVector3 **, 0x8);
        sp10 = M2C_FIELD(temp_r4_98, f64 *, 0x30);
        sp18 = M2C_FIELD(temp_r4_98, f64 *, 0x38);
        ((PropGroupVolume *) &sp10)->CullGroups(*temp_r4_98);
    }
    if (arg0 != 0) {
        spC = 0;
        sp8 = 0x1C;
        (*(void (***)(void *, s32 *, s32, s32, s32, s32, f32)) gMK)[37](gMK, &sp8, 0x20, 1, 0, 0, 0.0f);
    } else {
        sp34 = 0;
        sp38 = this->unk9F;
        sp30 = 0x1D;
        (*(void (***)(void *, s32 *, s32, s32, s32, s32, f32)) gMK)[37](gMK, &sp30, 0x20, 1, 0, 0, 0.0f);
    }
    if (arg0 != 0) {
        temp_r3_gb = (*(void *(***)(void *)) M2C_FIELD(&gb, void **, 0x0))[3](M2C_FIELD(&gb, void **, 0x0));
        this->unk89 = (M2C_FIELD(temp_r3_gb, s32 *, 0x18) & 0x80000000) == 0;
        (*(void (***)(void *)) M2C_FIELD(&gb, void **, 0x0))[9](M2C_FIELD(&gb, void **, 0x0));
    }
}
