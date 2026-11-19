void Collectable::CollectedState() {
    Matrix sp10;
    M2C_UNK spC;
    f32 var_f0_1114;

    if ((M2C_FIELD(&gb, f32 *, 0x30C) > this->unkF8) && ((s32) this->unk124->unk9C & 0x1000)) {
        var_f0_1114 = (4.0f * gUpdateTimeDelta) + this->unkE0;
        if (var_f0_1114 < 1.0f) {

        } else {
            var_f0_1114 = 1.0f;
        }
        this->unkE0 = var_f0_1114;
        this->unkE8 = var_f0_1114;
        M2C_STRUCT_COPY(&sp10, (Matrix *) MKModel_GetWorldMatrix(this->unk4), 0x40);
        Tools_SetMatrixScale(&sp10, this->unkE0);
        MKModel_SetWorldMatrix(this->unk4, sp10);
        if (this->unkE0 >= 1.0f) {
            this->unkF8 = 0.0f;
            if ((u8) M2C_FIELD(this->unk124, u8 *, 0x67) != 0) {
                CalcShadowPos();
            }
            SetState((CollectableState) 6);
        }
    }
}
