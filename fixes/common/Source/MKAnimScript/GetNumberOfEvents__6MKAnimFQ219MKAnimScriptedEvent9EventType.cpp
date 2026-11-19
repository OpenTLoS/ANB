s16 MKAnim::GetNumberOfEvents(MKAnimScriptedEvent::EventType arg1) {
    if ((s32) arg1 != 1) {
        if ((s32) arg1 < 1) {
            if ((s32) arg1 < 0) {
                return 0;
            }
            return this->unkE;
        }
        if ((s32) arg1 != 6) {
            if ((s32) arg1 < 6) {
                return this->unk1C;
            }
            return 0;
        }
        return this->unk24;
    }
    return this->unk14;
}
