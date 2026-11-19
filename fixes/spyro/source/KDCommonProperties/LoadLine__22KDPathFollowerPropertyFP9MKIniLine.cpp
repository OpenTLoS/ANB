s32 KDPathFollowerProperty::LoadLine(MKIniLine *arg0) {
    s32 temp_r3;

    temp_r3 = (u8) arg0->LoadString("path", (const char **) &this->unk14, 0);
    return temp_r3 != 0;
}
