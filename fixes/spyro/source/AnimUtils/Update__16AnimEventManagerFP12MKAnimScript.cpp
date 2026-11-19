void AnimEventManager::Update(MKAnimScript *arg0) {
    s32 idx;
    s32 i;
    s32 off;
    u32 id;

    idx = 0;
    this->unk8 = this->unk4;
    this->unk4 = 0;
    if (this->unk0 != NULL) {
        if (this->unk0->unk0 == NULL) {
            return;
        }
        id = arg0->GetEvent(idx, (MKAnimScriptedEvent::EventType) 0);
        idx += 1;
        while (id != 0) {
            i = 0;
            off = 0;
            while (i < this->unk0->unk4) {
                if (id == (u32) M2C_FIELD(this->unk0->unk0, u32 *, off + 4)) {
                    this->unk4 |= 1 << i;
                }
                i += 1;
                off += 8;
            }
            id = arg0->GetEvent(idx, (MKAnimScriptedEvent::EventType) 0);
            idx += 1;
        }
    }
}
