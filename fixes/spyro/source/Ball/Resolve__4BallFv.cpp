void Ball::Resolve() {
    BallDescriptor *temp_r31_5414;
    BallDescriptor *temp_r3_5417;
    BallDescriptor *temp_r31_5423;
    BallDescriptor *temp_r3_5425;

    KDPropEx::Resolve();
    temp_r31_5414 = checked_cast<BallDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    temp_r3_5417 = checked_cast<BallDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    ((KDSoundFader *) &this->unk1D8)->Init(M2C_FIELD(temp_r3_5417, f32 *, 0x10C), M2C_FIELD(temp_r31_5414, f32 *, 0x110));
    temp_r31_5423 = checked_cast<BallDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    temp_r3_5425 = checked_cast<BallDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    ((KDSoundFader *) &this->unk200)->Init(M2C_FIELD(temp_r3_5425, f32 *, 0x114), M2C_FIELD(temp_r31_5423, f32 *, 0x118));
    if (!(((u8) this->unk2AC >> 3U) & 1)) {
        SetGroup(this->unk2A8);
    }
}
