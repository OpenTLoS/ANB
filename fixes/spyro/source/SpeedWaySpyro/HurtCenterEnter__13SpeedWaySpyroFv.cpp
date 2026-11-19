void SpeedWaySpyro::HurtCenterEnter() {
    StateEnter();
    this->unk98 &= 0xFFFFFF3F;
    this->unk338 = 2.3f;
    SetColObjEnabled(0U);
    ((ScreenWobbleFX *) ((u8 *) &gb + 0xB8))->EnableSpeedEffect(0U, 0.0f, 1.0f);
    SetAnim(this->unk124, 0.2f, 0U);
    ((KDInput *) (GetInput()))->RumblePlay(0.03f, 0.3f, 0.05f, 0, 4.0f, 0U);
}
