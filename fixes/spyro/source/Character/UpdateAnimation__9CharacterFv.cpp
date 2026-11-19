class CutsceneSystem;

void Character::UpdateAnimation() {
    CharacterDescriptor *temp_r3_desc;
    f64 sp20;
    f64 sp18;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f3_1030;
    f32 temp_f6_1036;
    f32 temp_f7_1042;
    s32 temp_cr0_eq_1069;
    s32 temp_r3_1089;
    u32 var_r5_1101;
    u8 var_r30_1073;
    u8 doSound;
    void *temp_r3_1016;
    void *temp_r3_1029;
    void *var_r3_1096;

    temp_r3_1016 = this->unk630;
    if ((temp_r3_1016 != NULL) && ((u32) M2C_FIELD(temp_r3_1016, u32 *, 0x20) != 0U)) {
        ((MKAnimScript *) this->unk630)->Animate(MKModel_GetAnimation(M2C_FIELD(temp_r3_1016, MKModel **, 8)), -1, (MKVector3 *) &this->unk80);
        temp_r3_1029 = this->unk8;
        temp_f3_1030 = this->unk84;
        temp_f6_1036 = this->unk80;
        temp_f7_1042 = this->unk88;
        sp8 = (temp_f7_1042 * M2C_FIELD(temp_r3_1029, f32 *, 0x20)) + ((temp_f6_1036 * M2C_FIELD(temp_r3_1029, f32 *, 0)) + (temp_f3_1030 * M2C_FIELD(temp_r3_1029, f32 *, 0x10)));
        spC = (temp_f7_1042 * M2C_FIELD(temp_r3_1029, f32 *, 0x24)) + ((temp_f6_1036 * M2C_FIELD(temp_r3_1029, f32 *, 4)) + (temp_f3_1030 * M2C_FIELD(temp_r3_1029, f32 *, 0x14)));
        sp10 = (temp_f7_1042 * M2C_FIELD(temp_r3_1029, f32 *, 0x28)) + ((temp_f6_1036 * M2C_FIELD(temp_r3_1029, f32 *, 8)) + (temp_f3_1030 * M2C_FIELD(temp_r3_1029, f32 *, 0x18)));
        M2C_FIELD(this, f64 *, 0x90) = (f64) sp8;
        sp18 = (f64) sp8;
        sp20 = (f64) sp10;
        M2C_FIELD(this, f64 *, 0x98) = (f64) sp10;
    }

    doSound = 1;
    temp_cr0_eq_1069 = (M2C_FIELD(&gb, void **, 0xC) == NULL);
    temp_r3_desc = checked_cast<CharacterDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    if (((u8) M2C_FIELD(temp_r3_desc, u8 *, 0x78) == 0) && (temp_cr0_eq_1069 == 0)) {
        var_r30_1073 = 0;
        if ((((u32) M2C_FIELD(M2C_FIELD(&gb, void **, 0xC), u32 *, 0x78) != 0U) || ((u32) M2C_FIELD(M2C_FIELD(&gb, void **, 0xC), u32 *, 0x84) != 0U)) && (((KDStateMachine<CutsceneSystem> *) (((u8 *) M2C_FIELD(&gb, void **, 0xC)) + 0x24))->GetState() != 0)) {
            var_r30_1073 = 1;
        }
        if (var_r30_1073 != 0) {
            doSound = 0;
        }
    }

    if (doSound != 0) {
        temp_r3_1089 = this->unk110.unk16C;
        if (temp_r3_1089 > 0) {
            if (temp_r3_1089 != 0) {
                var_r3_1096 = (void *) ((u8 *) this + ((temp_r3_1089 - 1) * 0x58) + 0x118);
            } else {
                var_r3_1096 = NULL;
            }
            var_r5_1101 = M2C_FIELD(var_r3_1096, u32 *, 0x44);
        } else {
            var_r5_1101 = 0;
        }
        KDSound_Play3d((MKAnimScript *) this->unk630, &this->unk588, var_r5_1101, 0.0f, 0U);
    }
}
