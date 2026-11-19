void SpyroHurtState::StrafeFlinchExit() {
    s32 sp8[2];
    KDCamera *temp_r3_1646;

    temp_r3_1646 = this->unk10->GetCamera();
    sp8[1] = 0;
    sp8[0] = 0x43F;
    M2C_FIELD(M2C_FIELD(temp_r3_1646, void **, 0x44), void (**)(KDCamera *, s32 *), 0x2C)(temp_r3_1646, sp8);
}
