void Shatterable::SetSmashPropState(SmashPropState arg0) {
    s32 sp8[2];
    s32 temp_r3_1760;

    if ((MKAnimScript *) this->unk80 != NULL) {
        if (((s32) arg0 == 0) && (*(u32 *) ((u8 *) checked_cast<ShatterableDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0) + 0xE8) != 0)) {
            this->unk80->SetAnim(*(MKAnim **) ((u8 *) checked_cast<ShatterableDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0) + 0xE4), 1.0f, 0.0f, 0, -1);
        } else if (((s32) this->unk17C == 0) && ((s32) arg0 == 1) && (*(u32 *) ((u8 *) checked_cast<ShatterableDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0) + 0xE8) != 0)) {
            this->unk80->SetAnim(*(MKAnim **) ((u8 *) checked_cast<ShatterableDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0) + 0xE8), 1.0f, 0.0f, 0, -1);
        }
    }
    if ((s32) arg0 == 2) {
        this->unk17C = (s32) arg0;
        sp8[1] = 0;
        sp8[0] = 0xBA;
        Message((MKMessage *) sp8);
        return;
    }
    if ((s32) arg0 == 1) {
        this->unk164.Send((MKProp *) this);
        this->unk190 += 1;
        if (*(s32 *) ((u8 *) checked_cast<ShatterableDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0) + 0xF4) != 0) {
            temp_r3_1760 = this->unk190;
            SpawnGems((s32) ((f32) this->unk194 * (f32) ceil((f32) temp_r3_1760 * 0.25f)));
        }
        this->unk194 = 0;
    }
    this->unk17C = (s32) arg0;
}
