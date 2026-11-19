void DojoController::ClearCombatArcs() {
    s32 temp_r0_12623;
    s32 temp_r4_12647;
    s32 var_ctr_12621;
    s32 var_r3_12620;
    void **temp_r3_12643;

    this->unk668 = 0;
    var_r3_12620 = 0;
    var_ctr_12621 = 7;
    do {
        temp_r0_12623 = var_r3_12620 + 0x410;
        var_r3_12620 += 4;
        M2C_FIELD(this, s32 *, temp_r0_12623) = 0;
        var_ctr_12621 -= 1;
    } while (var_ctr_12621 != 0);
    this->unk670 = 0;
    this->unk448 = 0;
    this->unk40C = 0;
    this->unk67C = 0;
    ((CombatStateData *) ((u8 *) ((GameGlobals *) &gb)->GetSpyro() + 0x460))->ClearCombatArcHitFlags();
    this->unk3A4 = M2C_FIELD(&gb, f32 *, 0x30C) + 0.0f;
    temp_r3_12643 = this->unk70;
    if (((s32) M2C_FIELD(temp_r3_12643, s32 *, 0x14) == 0) && ((temp_r4_12647 = M2C_FIELD(temp_r3_12643, s32 *, 8), ((temp_r4_12647 == 1) != 0)) || (temp_r4_12647 == 2))) {
        DialogBox_ColorButtons((const char *) *(void **) ((u8 *) gpTranslation_StringArray + ((((temp_r4_12647 - 1) * 4) + M2C_FIELD(temp_r3_12643, s32 *, 0x10) + 0x1AF) * 4)), (char *) &this->unk468, this->unk670, 0x200);
    }
}
