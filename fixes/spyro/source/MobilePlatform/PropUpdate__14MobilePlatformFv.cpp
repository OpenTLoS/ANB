void MobilePlatform::PropUpdate() {
    MobilePlatformDescriptor *desc;
    f32 temp_f2_1213;
    f32 temp_f2_1238;
    f32 temp_f0_1243;

    desc = checked_cast<MobilePlatformDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    if (M2C_FIELD(desc, s32 *, 0x134) != 0) {
        desc = checked_cast<MobilePlatformDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
        ((KDSoundFader *) &M2C_FIELD(this, s32 *, 0x21C))->Update(M2C_FIELD(desc, s32 *, 0x134), true, *(bool *) &M2C_FIELD(this, u8 *, 0x218), (MKProp *) this, NULL, 0U, -1, true);
    }
    if (!(this->unk10 & 0x20000)) {
        this->unk70.unk4 = 0;
        return;
    }
    temp_f2_1213 = M2C_FIELD(this, f32 *, 0x210);
    if (((temp_f2_1213 < 1.0f) && (M2C_FIELD(this, f32 *, 0x214) > 0.0f)) || ((temp_f2_1213 > 0.0f) && (M2C_FIELD(this, f32 *, 0x214) < 0.0f))) {
        this->unk70.unk4 = 1;
    }
    UpdateSag();
    Platform::PropUpdate();
    temp_f2_1238 = M2C_FIELD(this, f32 *, 0x208);
    if (temp_f2_1238 > 0.0f) {
        temp_f0_1243 = temp_f2_1238 - gUpdateTimeDelta;
        M2C_FIELD(this, f32 *, 0x208) = temp_f0_1243;
        if (temp_f0_1243 <= 0.0f) {
            M2C_FIELD(this, f32 *, 0x208) = -1.0f;
            if ((u8) M2C_FIELD(this, u8 *, 0x20C) != 0) {
                M2C_FIELD(this, EventMessage *, 0x200).Send((MKProp *) this);
            } else {
                M2C_FIELD(this, EventMessage *, 0x204).Send((MKProp *) this);
            }
        }
    }
}
