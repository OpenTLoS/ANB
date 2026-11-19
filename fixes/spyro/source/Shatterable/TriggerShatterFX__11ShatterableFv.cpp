void Shatterable::TriggerShatterFX() {
    s32 spC;
    s32 sp8;
    ShatterableDescriptor *temp_r3_1601;
    s8 *temp_r3_1603;
    s8 *temp_r3_1612;

    temp_r3_1601 = checked_cast<ShatterableDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    temp_r3_1603 = M2C_FIELD(temp_r3_1601, s8 **, 0x110);
    if (temp_r3_1603 != NULL) {
        M2C_FIELD(temp_r3_1603, void **, 8) = (void *) this->unk8;
        ((FXBase *) M2C_FIELD(temp_r3_1601, s8 **, 0x110))->Burst(*(MKVector3 *) ((u8 *) this->unk8 + 0x30));
        temp_r3_1612 = M2C_FIELD(temp_r3_1601, s8 **, 0x110);
        spC = 0;
        sp8 = 0xB5;
        (*(void (**)(s8 *, s32 *, s32)) ((s8 *) M2C_FIELD(temp_r3_1612, void **, 0x44) + 0x2C))(temp_r3_1612, &sp8, 0);
    }
}
