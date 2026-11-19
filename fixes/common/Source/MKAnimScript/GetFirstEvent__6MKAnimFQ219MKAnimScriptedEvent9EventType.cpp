MKAnimScriptedEvent *MKAnim::GetFirstEvent(MKAnimScriptedEvent::EventType arg1) {
    if ((s32) arg1 != 1) {
        if ((s32) arg1 < 1) {
            if ((s32) arg1 < 0) {
                return NULL;
            }
            return (MKAnimScriptedEvent *) this->unk10;
        }
        if ((s32) arg1 != 6) {
            if ((s32) arg1 < 6) {
                return (MKAnimScriptedEvent *) this->unk20;
            }
            return NULL;
        }
        return (MKAnimScriptedEvent *) this->unk28;
    }
    return (MKAnimScriptedEvent *) this->unk18;
}
