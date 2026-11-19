void IceBossGoal_IceBreath::Terminate() {
    Enemy *temp_r4_482;
    IceBossDescriptor *temp_desc;
    ManagedLight *temp_r4_510;

    struct Flags8 {
        u8 a : 3;
        u8 b : 1;
        u8 c : 4;
    };

    temp_r4_482 = this->unkC;
    ((Flags8 *) ((u8 *) temp_r4_482 + 0xB08))->b = 0;
    M2C_FIELD(this->unkC, s8 *, 0xB20) = 1;
    temp_desc = checked_cast<IceBossDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unkC->unk0);
    M2C_FIELD(this->unkC, f32 *, 0xFD0) = (f32) (M2C_FIELD(&gb, f32 *, 0x30C) + M2C_FIELD(temp_desc, f32 *, 0x2C4));
    this->unkC->unkA20 = NULL;
    this->unkC->SetInvulnerableToMeleeAttacks(0U, 1U);
    this->unkC->SetInvulnerableToBreathAttacks(0U, 1U);
    temp_r4_510 = M2C_FIELD(this->unkC, ManagedLight **, 0xFFC);
    if (temp_r4_510 != NULL) {
        ((LightManager *) (M2C_FIELD(&gb, LightManager **, 0x80)))->EnableLight(temp_r4_510, 0U);
    }
    this->unk8 = 1;
}
