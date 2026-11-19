void Collectable::LoadDone() {
    this->unk50 = M2C_FIELD(&MKProp::loadInfo, f64 *, 0x40);
    this->unk58 = M2C_FIELD(&MKProp::loadInfo, f64 *, 0x48);
    M2C_FIELD(this, f64 *, 0x60) = (f64) M2C_FIELD(&MKProp::loadInfo, f64 *, 0x50);
    M2C_FIELD(this, f64 *, 0x68) = (f64) M2C_FIELD(&MKProp::loadInfo, f64 *, 0x58);
    this->unkE0 = M2C_FIELD(&MKProp::loadInfo, f32 *, 0x60);
    MKProp::LoadDone();
    if (!((s32) this->unk124->unk9C & 8)) {
        this->unk4 = MKModel_Create((const char *) MKModel_GetName(M2C_FIELD(this->unk0, MKModel **, 0x2C)), NULL, 2, NULL);
        MKModel_SetPosition(this->unk4, *((MKVector3 *) &this->unk50));
        this->unk8 = (void *) (MKModel_GetWorldMatrix(this->unk4));
    } else {
        this->unk4 = NULL;
        this->unk8 = &Matrix::identity;
    }
    ClearData();
    if ((u8) M2C_FIELD(this->unk124, u8 *, 0x67) != 0) {
        CalcShadowPos();
    }
}
