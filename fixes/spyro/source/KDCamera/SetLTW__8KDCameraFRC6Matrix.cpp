void KDCamera::SetLTW(const Matrix &arg0) {
    MKVector3 sp28;
    MKVector3 sp18;
    MKVector3 sp8;
    KDCameraPoint *temp_r5_4689;
    KDCameraPoint *temp_r3_4698;
    KDCameraPoint *temp_r3_4711;

    M2C_STRUCT_COPY((s32) &this->unk60, (s32) &arg0, 0x40);
    temp_r5_4689 = this->unkA0;
    temp_r5_4689->unk0 = M2C_FIELD(this, f64 *, 0x90);
    M2C_FIELD(temp_r5_4689, f64 *, 8) = M2C_FIELD(this, f64 *, 0x98);
    sp18 = ((MKVector3 *) &this->unk60.unk20)->operator*(200.0f);
    temp_r3_4698 = this->unkA0;
    sp28 = *(MKVector3 *) &temp_r3_4698->unk0;
    sp8.unk0 = sp28.unk0 + sp18.unk0;
    sp8.unk4 = sp28.unk4 + sp18.unk4;
    sp8.unk8 = sp28.unk8 + sp18.unk8;
    sp8.unkC = sp28.unkC + sp18.unkC;
    temp_r3_4711 = this->unkA4;
    *(MKVector3 *) &temp_r3_4711->unk0 = sp8;
}
