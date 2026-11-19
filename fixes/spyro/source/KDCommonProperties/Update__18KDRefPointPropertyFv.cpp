void KDRefPointProperty::Update() {
    Matrix *temp_r3_1796;

    MKModel_GetRefPointMatrix(*(MKModel **) ((s8 *) *(u8 **) KDProperty::pInstanceMem + M2C_FIELD(this->unk10, s32 *, 8)), (s32) this->unk14, (Matrix *) (*(u8 **) KDProperty::pInstanceMem + this->unk8), 0U);
    temp_r3_1796 = (Matrix *) (*(u8 **) KDProperty::pInstanceMem + this->unk8);
    temp_r3_1796->Multiply4x4(temp_r3_1796, (const Matrix *) MKModel_GetWorldMatrix(*(MKModel **) ((s8 *) *(u8 **) KDProperty::pInstanceMem + M2C_FIELD(this->unk10, s32 *, 8))));
}
