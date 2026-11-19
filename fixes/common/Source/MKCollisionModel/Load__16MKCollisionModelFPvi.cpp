s32 MKCollisionModel::Load(void *arg0, int arg1) {
    MKHeap *temp_r28;
    MKHeap *temp_r4_8021;
    MKHeap *temp_r4_8029;
    s32 temp_r27;
    s32 var_r30;
    u32 var_r29;

    this->unk30 = (MKHeap *) arg0;
    temp_r28 = this->unk30;
    M2C_FIELD(temp_r28, void **, 0xC4) = (void *) ((s8 *) temp_r28 + 0xD0);
    temp_r28->unkC8 = (void *) ((u32) M2C_FIELD(temp_r28, void **, 0xC4) + (u32) temp_r28->unkC8);
    temp_r28->unkCC = (void *) ((u32) temp_r28->unkC8 + (u32) temp_r28->unkCC);
    if (temp_r28->unk0 == (MKHeap *) 2U) {
        var_r29 = 0U;
        var_r30 = 0;
        while (var_r29 < (u32) temp_r28->unk40) {
            temp_r27 = var_r30 + 0x44;
            M2C_FIELD(temp_r28, s32 *, temp_r27) = MKCollision_ResolveMaterialNameToID((const char *) ((u32) temp_r28->unkCC + (u32) M2C_FIELD(temp_r28, s32 *, temp_r27)));
            var_r29 += 1;
            var_r30 += 4;
        }
    }
    temp_r4_8021 = this->unk30;
    M2C_FIELD(this, f64 *, 8) = (f64) M2C_FIELD(temp_r4_8021, f64 *, 0x20);
    M2C_FIELD(this, f64 *, 0x10) = (f64) M2C_FIELD(temp_r4_8021, f64 *, 0x28);
    temp_r4_8029 = this->unk30;
    M2C_FIELD(this, f64 *, 0x18) = (f64) temp_r4_8029->unk30;
    M2C_FIELD(this, f64 *, 0x20) = (f64) M2C_FIELD(temp_r4_8029, f64 *, 0x38);
    M2C_FIELD(this, f32 *, 0x38) = (f32) (1.0f / this->unk30->unk10);
    M2C_FIELD(this, f32 *, 0x3C) = (f32) (1.0f / M2C_BITWISE(f32, this->unk30->unk14));
    this->unk40 = 1.0f / this->unk30->unk18;
    this->unk28 = NULL;
    this->unk2C = NULL;
    return 1;
}
