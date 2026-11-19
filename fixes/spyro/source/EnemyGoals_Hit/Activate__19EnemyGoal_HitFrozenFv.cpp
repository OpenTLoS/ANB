void EnemyGoal_HitFrozen::Activate() {
    Enemy *temp_r3_1397;
    void *vtbl;

    this->unk8 = 0;
    ((Character *) this->unkC)->StopMovement(1U);
    temp_r3_1397 = this->unkC;
    if (temp_r3_1397->unkAC8 > 0.0f) {
        vtbl = M2C_FIELD(temp_r3_1397, void **, 0x44);
        M2C_FIELD(vtbl, M2C_UNK (**)(Enemy *), 0x1D4)(temp_r3_1397);
    }
    this->unk10 = M2C_FIELD(this->unkC->unk630, f32 *, 0x38);
    M2C_FIELD(this->unkC->unk630, f32 *, 0x38) = 0.0f;
}
