u8 FireBoss::SpyroIsInFront() {
    MKVector3 sp38;
    MKVector3 sp18;
    u8 *temp_r3_1317;
    u8 var_r31_1301;

    var_r31_1301 = 0;
    if (((u8) M2C_FIELD(this, u8 *, 0x8B8) == 2) || (this->unk870.unk40.Get() != NULL)) {
        var_r31_1301 = 1;
    }
    if (var_r31_1301 != 0) {
        sp38 = this->unk870.GetPos();
        temp_r3_1317 = (u8 *) this->unk8;
        sp18.unk0 = sp38.unk0 - *(f32 *) (temp_r3_1317 + 0x30);
        sp18.unk4 = sp38.unk4 - *(f32 *) (temp_r3_1317 + 0x34);
        sp18.unk8 = sp38.unk8 - *(f32 *) (temp_r3_1317 + 0x38);
        if (((sp18.unk8 * this->unkC8) + ((sp18.unk0 * this->unkC0) + (sp18.unk4 * this->unkC4))) > 0.0f) {
            return 1U;
        }
    }
    return 0U;
}
