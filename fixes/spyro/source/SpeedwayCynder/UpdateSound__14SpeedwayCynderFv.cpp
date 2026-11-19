void SpeedwayCynder::UpdateSound() {
    s32 sp8;
    f32 temp_f1_90;

    sp8 = 1;
    ((KDSoundFader *) &this->unk3A8)->Update(GS_SWCynderGlideLP, 1U, 1U, NULL, (const MKVector3 *) (((u8 *) this->unk8) + 0x30), 0U, -1, sp8);
    sp8 = 1;
    ((KDSoundFader *) &this->unk3D0)->Update(GS_SWCynderFireBreathLP, 1U, *(bool *) &this->unk3F8, NULL, (const MKVector3 *) (((u8 *) this->unk8) + 0x30), 0U, -1, sp8);
    temp_f1_90 = this->unk36C;
    if (temp_f1_90 > 0.0f) {
        this->unk36C = temp_f1_90 - gUpdateTimeDelta;
    }
    if ((this->unk368 <= 0.5f) && (this->unk36C <= 0.0f)) {
        this->unk370 = KDSound_Play3d(GS_SWCynderTaunt, (const MKVector3 *) (((u8 *) this->unk8) + 0x30), 0U, -1, 0.0f, 0U);
        this->unk36C = 10.0f;
    }
}
