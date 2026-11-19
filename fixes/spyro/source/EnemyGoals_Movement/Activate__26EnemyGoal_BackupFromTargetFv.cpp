void EnemyGoal_BackupFromTarget::Activate() {
    AITargetData *temp_r3_2800;
    Enemy *temp_r5_2811;
    Targetable *temp_r3_2812;
    void **vtbl;

    this->unk8 = 0;
    this->unkC->SetWalkMovementSpeed(1U);
    this->unkC->SetAnim((AnimSequenceType) 5, 0xF, 0, 0.15f, 0U, 0U);
    ((Character *) this->unkC)->SetMovementType((CharacterMoveType) 0);
    temp_r3_2800 = this->unk10;
    if ((temp_r3_2800 != NULL) && (temp_r3_2800->unk40.Get() != NULL)) {
        temp_r5_2811 = this->unkC;
        temp_r3_2812 = this->unk10->unk40.Get();
        vtbl = M2C_FIELD(temp_r3_2812, void ***, 0);
        if (M2C_FIELD(vtbl, u8 (**)(Targetable *, MKVector3 *, f64 *), 0x28)(temp_r3_2812, &temp_r5_2811->unk588, &temp_r5_2811->unk700) != 0) {
            this->unkC->unk6C0.unk38 = 1;
        }
    }
    this->unk18 = M2C_FIELD(&gb, f32 *, 0x30C) + 2.0f;
}
