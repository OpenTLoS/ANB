MKVector3 Catapult::GetAmmoPos() {
    MKVector3 result;
    Matrix sp10;
    CatapultDescriptor *desc;

    desc = checked_cast<CatapultDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    MKModel_GetRefPointMatrix(this->unk4, M2C_FIELD(desc, s32 *, 0x70), &sp10, 1U);
    M2C_FIELD(&result, f64 *, 0) = M2C_FIELD(&sp10, f64 *, 0x30);
    M2C_FIELD(&result, f64 *, 8) = M2C_FIELD(&sp10, f64 *, 0x38);
    return result;
}
