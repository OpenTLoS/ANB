void Catapult::FireEnter() {
    CatapultDescriptor *desc;
    MKVector3 *temp_r31_742;

    this->unk130 = this->unk130 + 1;
    desc = checked_cast<CatapultDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    this->unk80->SetAnim(M2C_FIELD(desc, MKAnim **, 0x7C), 1.0f, 0.0f, 0, -1);
    if ((s32) this->unk130 == 1) {
        this->unk110.Send((MKProp *) this);
    }
    this->unk10C.Send((MKProp *) this);
    desc = checked_cast<CatapultDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    if (M2C_FIELD(desc, s32 *, 0x80) != 0) {
        temp_r31_742 = (MKVector3 *) (((u8 *) this->unk8) + 0x30);
        desc = checked_cast<CatapultDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
        KDSound_Play3d(M2C_FIELD(desc, s32 *, 0x80), temp_r31_742, 0U, -1, 0.0f, 0U);
    }
}
