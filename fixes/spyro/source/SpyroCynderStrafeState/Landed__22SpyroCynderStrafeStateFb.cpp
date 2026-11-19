void SpyroCynderStrafeState::Landed(bool arg0) {
    s8 sp32;
    s8 sp31;
    s8 sp30;
    f64 sp28;
    f64 sp20;
    s32 sp1C;
    s32 sp18;
    f64 sp10;
    f64 sp8;
    Spyro *temp_r3_54;
    Spyro *temp_r3_73;
    MKProp *temp_r3_prop;
    f64 temp_f0_57;
    f64 temp_f1_56;
    void *temp_r5_55;

    if (arg0 != 0) {
        this->unk10->AddFootEffect(2);
        this->unk10->AddFootEffect(3);
        this->unk10->AddFootEffect(4);
        this->unk10->AddFootEffect(5);
    }
    if (this->unk10->OnProp() != NULL) {
        sp1C = 0;
        temp_r3_54 = this->unk10;
        temp_r5_55 = temp_r3_54->unk8;
        temp_f1_56 = M2C_FIELD(temp_r5_55, f64 *, 0x30);
        temp_f0_57 = M2C_FIELD(temp_r5_55, f64 *, 0x38);
        sp8 = temp_f1_56;
        sp10 = temp_f0_57;
        sp18 = 0xF;
        sp20 = temp_f1_56;
        sp28 = temp_f0_57;
        sp30 = 0;
        sp31 = 0;
        sp32 = 1;
        temp_r3_prop = temp_r3_54->OnProp();
        M2C_FIELD(*(void ***) ((s8 *) temp_r3_prop + 0x44), M2C_UNK (**)(MKProp *, s32 *), 0x2C)(temp_r3_prop, &sp18);
    }
    temp_r3_73 = this->unk10;
    if (((s32) M2C_FIELD(temp_r3_73->unk27C, s32 *, 0x16C) > 0) && ((u32) temp_r3_73->unk40C != 0)) {
        temp_r3_73->BridgeHit(0.0f, 1000.0f);
    }
}
