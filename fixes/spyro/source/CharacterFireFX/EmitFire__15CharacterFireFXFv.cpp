void CharacterFireFX::EmitFire() {
    f64 sp48;
    f64 sp40;
    f64 sp38;
    f64 sp30;
    f32 sp28;
    f32 sp24;
    f32 sp20;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    f32 sp8;
    f32 temp_f1_56;
    f32 temp_f31_80;
    s32 var_r29_36;
    void **temp_r3_40;
    void *temp_r31_76;

    this->unk14 -= gUpdateTimeDelta;
    if (this->unk14 <= 0.0f) {
        this->unk14 = 0.0f;
        var_r29_36 = 0;
        do {
            temp_r3_40 = (void **) (GetRandomNode(NULL));
            if (temp_r3_40 != NULL) {
                sp8 = 3.0f * M2C_FIELD(*temp_r3_40, f32 *, 0x10);
                temp_f1_56 = 100.0f * MKRand_Float((int *) &gViewSeed, 0.5f, 1.0f);
                sp28 = 0.0f;
                sp20 = 0.0f;
                sp24 = temp_f1_56;
                sp48 = (f64) sp28;
                sp40 = (f64) sp20;
                ((CrashFirePS *) gb.unk68)->Emit(*((MKVector3 *) ((s8 *) temp_r3_40 + 8)), *((MKVector3 *) &sp40), sp8);
            }
            var_r29_36 += 1;
        } while (var_r29_36 < 5);
    }
    temp_r31_76 = GetRandomNode(NULL);
    temp_f31_80 = MKRand_Float((int *) &gViewSeed, 1.5f, 2.5f);
    sp14 = MKRand_Float((int *) &gViewSeed, 400.0f, 600.0f);
    sp10 = 0.0f;
    sp18 = 0.0f;
    sp30 = (f64) sp10;
    sp38 = (f64) sp18;
    ((HeatDistortPS *) ((s8 *) &gb + 0x240))->Emit(*((MKVector3 *) ((s8 *) temp_r31_76 + 8)), *((MKVector3 *) &sp30), temp_f31_80, 1.0f);
}
