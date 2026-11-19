u8 EnemyGoal_HitKnockback::Update() {
    s32 spC;
    s32 sp8;
    Character *temp_r3_5326;
    ContextInfo *temp_r3_5327;
    s32 temp_r4_5328;
    u32 var_r0_5345;
    void *temp_r4_5342;
    void *var_r4_5334;

    ActivateIfInactive();
    if (this->unkC->HasAnimFinished() != 0) {
        this->unk8 = 2;
    }
    if ((u8) this->unk10 == 0) {
        temp_r3_5326 = this->unkC;
        temp_r3_5327 = &temp_r3_5326->unk110.unk170;
        temp_r4_5328 = temp_r3_5326->unk110.unk170.unk164;
        if (temp_r4_5328 > 0) {
            if (temp_r4_5328 != 0) {
                var_r4_5334 = (s8 *) temp_r3_5327 + ((temp_r4_5328 - 1) * 0x58);
            } else {
                var_r4_5334 = NULL;
            }
            if (((u8) M2C_FIELD(var_r4_5334, u8 *, 0x50) != 0) && (temp_r4_5342 = M2C_FIELD(var_r4_5334, void **, 0x48), ((temp_r4_5342 == NULL) == 0)) && (var_r0_5345 = M2C_FIELD(temp_r4_5342, u32 *, 8), ((var_r0_5345 == 0U) == 0))) {

            } else {
                var_r0_5345 = 0U;
            }
            if ((var_r0_5345 == 0U) && (temp_r3_5327->HitID(1U) != 0)) {
                spC = 0;
                sp8 = 0x145;
                InGame_SystemMessage((MKMessage *) &sp8);
                this->unk10 = 1;
                KDSound_Play3d(GS_Rumble5, (MKVector3 *) ((s8 *) this->unkC->unk8 + 0x30), 0U, -1, 0.0f, 0U);
            }
        }
    }
    return this->unk8;
}
