void Collectable::CollectingState() {
    Matrix sp10;
    M2C_UNK spC;
    f32 temp_f2_1226;

    this->unkE8 = -((2.0f * gUpdateTimeDelta) - this->unkE8);
    temp_f2_1226 = this->unkE0;
    if (temp_f2_1226 > 0.0f) {
        this->unkE0 = -((4.0f * gUpdateTimeDelta) - temp_f2_1226);
    }
    if ((this->unkE8 <= 0.0f) || (this->unkE0 <= 0.0f) || ((s32) this->unk124->unk9C & 0x400)) {
        this->unkE8 = 0.0f;
        this->unkE0 = 0.0f;
        SetState((CollectableState) 0xA);
    }
    M2C_STRUCT_COPY(&sp10, (Matrix *) MKModel_GetWorldMatrix(this->unk4), 0x40);
    Tools_SetMatrixScale(&sp10, this->unkE0);
    MKModel_SetWorldMatrix(this->unk4, sp10);
}
