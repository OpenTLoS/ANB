void IceBossGoal_IceWave::Terminate() {
    Enemy *temp_r3_1318;
    Enemy *temp_r3_1332;
    IceBossDescriptor *temp_desc;
    f32 var_f1_1336;

    struct Flags8 {
        u8 a : 3;
        u8 b : 1;
        u8 c : 4;
    };

    temp_r3_1318 = this->unkC;
    ((Flags8 *) ((u8 *) temp_r3_1318 + 0xB08))->b = 0;
    temp_desc = checked_cast<IceBossDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unkC->unk0);
    M2C_FIELD(this->unkC, f32 *, 0xFD8) = (f32) (M2C_FIELD(&gb, f32 *, 0x30C) + M2C_FIELD(temp_desc, f32 *, 0x2C0));
    temp_r3_1332 = this->unkC;
    var_f1_1336 = M2C_FIELD(temp_r3_1332, f32 *, 0xFD4) - M2C_FIELD(&gb, f32 *, 0x30C);
    if (var_f1_1336 > 0.0f) {

    } else {
        var_f1_1336 = 0.0f;
    }
    if (var_f1_1336 < 5.0) {
        M2C_FIELD(temp_r3_1332, f32 *, 0xFD4) = (f32) (M2C_FIELD(&gb, f32 *, 0x30C) + 5.0f);
    }
    this->unkC->unkA20 = NULL;
    this->unkC->SetInvulnerableToMeleeAttacks(0U, 1U);
    this->unkC->SetInvulnerableToBreathAttacks(0U, 1U);
    this->unk8 = 1;
}
