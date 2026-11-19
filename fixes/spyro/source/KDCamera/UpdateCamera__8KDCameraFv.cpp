void KDCamera::UpdateCamera() {
    u8 spC;
    void *sp8;
    void *temp_r4_36;

    temp_r4_36 = M2C_FIELD(this->unk50, void **, 0xA4);
    sp8 = temp_r4_36;
    if (temp_r4_36 != NULL) {
        spC = M2C_FIELD(temp_r4_36, u8 *, 4);
        M2C_FIELD(temp_r4_36, u8 *, 4) = 0U;
    }
    PreCameraUpdate();
    VisibleTargetUpdate();
    this->unk15C->Update();
    CollisionUpdate();
    PostCameraUpdate();
    if (sp8 != NULL) {
        M2C_FIELD(sp8, u8 *, 4) = spC;
    }
}
