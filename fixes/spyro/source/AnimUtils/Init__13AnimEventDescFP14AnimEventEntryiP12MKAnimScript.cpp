void AnimEventDesc::Init(AnimEventEntry *arg0, int arg1, MKAnimScript *arg2) {
    s32 i;
    s32 off;

    i = 0;
    off = 0;
    this->unk4 = arg1;
    this->unk0 = arg0;
    while (i < this->unk4) {
        s8 *ev = arg2->GetEventByName(M2C_FIELD(this->unk0, const char **, off), (MKAnimScriptedEvent::EventType) 0);
        M2C_FIELD(this->unk0, s8 **, off + 4) = ev;
        i += 1;
        off += 8;
    }
}
