void MKCollisionSphereItem::Update() {
    MKVector3 sp68 = MKVector(0.0f, this->unk88, 0.0f);
    MKVector3 *temp_r3_1493;
    MKVector3 sp28;
    MKVector3 sp18;
    MKVector3 sp8;
    f32 sp30;
    f32 sp20;
    f32 sp10;
    f32 temp_f1_1508;

    temp_r3_1493 = this->unk80;
    sp28.unk0 = temp_r3_1493->unk0 + sp68.unk0;
    sp28.unk4 = temp_r3_1493->unk4 + sp68.unk4;
    sp30 = temp_r3_1493->unk8 + sp68.unk8;
    this->unk60 = *(f64 *) &sp28;
    this->unk68 = *(f64 *) &sp30;

    temp_f1_1508 = this->unk84;
    sp18.unk0 = sp28.unk0 - temp_f1_1508;
    sp18.unk4 = sp28.unk4 - temp_f1_1508;
    M2C_FIELD(this, f64 *, 0x10) = *(f64 *) &sp18;

    sp20 = M2C_FIELD(this, f32 *, 0x68) - temp_f1_1508;
    M2C_FIELD(this, f64 *, 0x18) = *(f64 *) &sp20;

    sp8.unk0 = sp28.unk0 + temp_f1_1508;
    sp8.unk4 = sp28.unk4 + temp_f1_1508;
    M2C_FIELD(this, f64 *, 0x20) = *(f64 *) &sp8;

    sp10 = M2C_FIELD(this, f32 *, 0x68) + temp_f1_1508;
    M2C_FIELD(this, f64 *, 0x28) = *(f64 *) &sp10;
}
