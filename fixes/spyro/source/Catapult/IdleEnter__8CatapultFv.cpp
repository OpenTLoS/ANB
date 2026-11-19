void Catapult::IdleEnter() {
    CatapultDescriptor *desc;
    MKVector3 *temp_r31_870;

    desc = checked_cast<CatapultDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    this->unk80->SetAnim(M2C_FIELD(desc, MKAnim **, 0x78), 1.0f, 0.0f, 0, -1);
    if (this->unkF8.GetLastState() == 4) {
        temp_r31_870 = (MKVector3 *) (((u8 *) this->unk8) + 0x30);
        desc = checked_cast<CatapultDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
        KDSound_Play3d(M2C_FIELD(desc, s32 *, 0x88), temp_r31_870, 0U, -1, 0.0f, 0U);
    }
}
