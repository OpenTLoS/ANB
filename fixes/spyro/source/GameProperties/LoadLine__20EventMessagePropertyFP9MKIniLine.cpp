s32 EventMessageProperty::LoadLine(MKIniLine *arg0) {
    s32 temp_r3;

    temp_r3 = arg0->LoadString("eventName", (const char **) &this->unk10, 0);
    return (u8) temp_r3 != 0;
}
