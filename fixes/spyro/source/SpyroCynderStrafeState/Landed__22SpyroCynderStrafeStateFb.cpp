void SpyroCynderStrafeState::Landed(bool arg0) {
    struct LandMsg {
        f64 p;
        f64 q;
        s32 a;
        s32 b;
        f64 c;
        f64 d;
        s8 e;
        s8 f;
        s8 g;
    };
    LandMsg msg;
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
        msg.b = 0;
        temp_r3_54 = this->unk10;
        temp_r5_55 = temp_r3_54->unk8;
        temp_f1_56 = M2C_FIELD(temp_r5_55, f64 *, 0x30);
        temp_f0_57 = M2C_FIELD(temp_r5_55, f64 *, 0x38);
        msg.p = temp_f1_56;
        msg.q = temp_f0_57;
        msg.a = 0xF;
        msg.c = temp_f1_56;
        msg.d = temp_f0_57;
        msg.e = 0;
        msg.f = 0;
        msg.g = 1;
        temp_r3_prop = temp_r3_54->OnProp();
        M2C_FIELD(*(void ***) ((s8 *) temp_r3_prop + 0x44), M2C_UNK (**)(MKProp *, s32 *), 0x2C)(temp_r3_prop, &msg.a);
    }
    temp_r3_73 = this->unk10;
    if (((s32) M2C_FIELD(temp_r3_73->unk27C, s32 *, 0x16C) > 0) && ((u32) temp_r3_73->unk40C != 0)) {
        temp_r3_73->BridgeHit(0.0f, 1000.0f);
    }
}
