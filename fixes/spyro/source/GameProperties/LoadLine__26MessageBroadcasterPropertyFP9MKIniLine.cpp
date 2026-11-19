s32 MessageBroadcasterProperty::LoadLine(MKIniLine *arg0) {
    if (((u8) PropTypes_LoadLine(arg0, "MessageMask", (int *) &this->unk18) != 0) || ((u8) arg0->LoadFloat("Radius", &this->unk10, 0) != 0)) {
        return 1;
    }
    if ((u8) arg0->IsField("MessageID") != 0) {
        this->unk14 = (s8 *) globalMessageMap.GetIdFromString((const char *) arg0->GetString(0));
        return 1;
    }
    return 0;
}
