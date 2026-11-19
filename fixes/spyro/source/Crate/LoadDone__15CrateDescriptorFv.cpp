void CrateDescriptor::LoadDone() {
    GamePropDescriptor::LoadDone();
    MKModel_RefPointExists(this->unk2C, (const char *) CRATE_REF_TARGET, (int *) &this->unk108);
    this->unk114 = ((MKVector3 *) (MKModel_GetBoundingVolume(this->unk2C, (SubObjectType) 0, -1)))->Magnitude();
    this->unk118 = 0.1f * this->unk114;
    if ((u8) this->unk1B8 != 0) {
        this->unkC |= 0x40;
    }
    this->unk128.LoadDone(this->unk2C, (const char *) this->unk0);
}
