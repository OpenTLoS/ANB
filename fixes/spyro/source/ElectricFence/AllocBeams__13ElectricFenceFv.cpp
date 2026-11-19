void ElectricFence::AllocBeams() {
    f64 sp10;
    f64 sp8;
    MKSceneManager *temp_r3_57;
    f64 temp_f0_65;
    f64 temp_f1_64;
    s32 var_r28_116;
    s32 var_r28_86;
    s32 var_r31_117;
    s32 var_r31_87;
    void *temp_r29_119;
    void *temp_r30_115;
    void *temp_r30_95;
    void *temp_r3_60;
    void *temp_r3_63;
    void *temp_r3_72;
    void *temp_r3_79;
    void *temp_r4_100;

    temp_r3_57 = this->unk110;
    if (temp_r3_57 != NULL) {
        temp_r3_60 = MKSceneManager::PropResolver_Resolve((s32) temp_r3_57);
        if (temp_r3_60 != NULL) {
            temp_r3_63 = M2C_FIELD(temp_r3_60, void **, 8);
            temp_f1_64 = M2C_FIELD(temp_r3_63, f64 *, 0x30);
            temp_f0_65 = M2C_FIELD(temp_r3_63, f64 *, 0x38);
            sp8 = temp_f1_64;
            this->unk100 = temp_f1_64;
            sp10 = temp_f0_65;
            this->unk108 = temp_f0_65;
        } else {
            temp_r3_72 = this->unk8;
            this->unk100 = M2C_FIELD(temp_r3_72, f64 *, 0x30);
            this->unk108 = M2C_FIELD(temp_r3_72, f64 *, 0x38);
        }
    } else {
        temp_r3_79 = this->unk8;
        this->unk100 = M2C_FIELD(temp_r3_79, f64 *, 0x30);
        this->unk108 = M2C_FIELD(temp_r3_79, f64 *, 0x38);
    }
    var_r28_86 = 0;
    var_r31_87 = 0;
    do {
        temp_r30_95 = ((u8 *) this) + var_r31_87;
        temp_r4_100 = ((u8 *) this->unk4C) + ((MKRand_Int((int *) &gViewSeed, 0, this->unk50) * 0x70) + 0x30);
        M2C_FIELD(temp_r30_95, f64 *, 0xD8) = (f64) M2C_FIELD(temp_r4_100, f64 *, 0);
        M2C_FIELD(temp_r30_95, f64 *, 0xE0) = (f64) M2C_FIELD(temp_r4_100, f64 *, 8);
        var_r28_86 += 1;
        var_r31_87 += 0x18;
        M2C_FIELD(temp_r30_95, f32 *, 0xDC) = (f32) ((1000.0f * MKRand_Float((int *) &gViewSeed, 0.0f, 1.0f)) + M2C_FIELD(temp_r30_95, f32 *, 0xDC));
    } while (var_r28_86 < 2);
    temp_r30_115 = checked_cast<ElectricFenceDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    var_r28_116 = 0;
    var_r31_117 = 0;
    do {
        temp_r29_119 = ((u8 *) this) + var_r31_117;
        if ((u32) M2C_FIELD(temp_r29_119, u32 *, 0xD0) == 0U) {
            M2C_FIELD(temp_r29_119, u32 *, 0xD0) = (u32) ((EnergyBeam *) (M2C_FIELD(temp_r30_115, EnergyBeam **, 0x80)))->SpawnEnergyBeam((MKVector3 *) &this->unk100, (MKVector3 *) (((u8 *) temp_r29_119) + 0xD8), 2.0f);
        }
        var_r28_116 += 1;
        var_r31_117 += 0x18;
    } while (var_r28_116 < 2);
}
