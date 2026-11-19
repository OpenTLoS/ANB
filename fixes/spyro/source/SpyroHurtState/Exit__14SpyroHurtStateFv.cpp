void SpyroHurtState::Exit() {
    s32 sp8[2];
    KDCamera *temp_r3_1862;

    this->unk14.Exit(this);
    this->unk10->SetLVEScale(MKVector3::one);
    temp_r3_1862 = this->unk10->GetCamera();
    sp8[1] = 0;
    sp8[0] = 0x42D;
    M2C_FIELD(M2C_FIELD(temp_r3_1862, void **, 0x44), void (**)(KDCamera *, s32 *), 0x2C)(temp_r3_1862, sp8);
    this->unk10->SetMeleeButtonStateTimeout(0U);
}
