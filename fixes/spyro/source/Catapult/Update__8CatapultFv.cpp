void *Catapult::Update() {
    MKVector3 sp10;
    CatapultDescriptor *desc;
    f32 temp_f1_915;
    f32 var_f1_923;

    sp10 = GetAmmoPos();
    *(MKVector3 *) &this->unk90 = sp10;
    KDProp::Update();
    this->unk14C = 0;
    this->unkF8.Update(this, 0);
    desc = checked_cast<CatapultDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    if (M2C_FIELD(desc, s32 *, 0x84) != 0) {
        temp_f1_915 = this->unk13C;
        if (temp_f1_915 >= 0.3f) {
            var_f1_923 = (0.714f * (temp_f1_915 - 0.3f)) + 0.7f;
        } else {
            var_f1_923 = 0.7f;
        }
        KDSound_SetPitch(this->unkA0, var_f1_923);
        desc = checked_cast<CatapultDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
        ((KDSoundFader *) &this->unkA0)->Update(M2C_FIELD(desc, s32 *, 0x84), 1, this->unk14C, (MKProp *) this, NULL, 0U, -1, 1);
    }
}
