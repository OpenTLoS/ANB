void HideSpecialSubObjectsInternal(MKModel *arg0);

void KDSP_Actor::HideSpecialSubObjects() {
    MKAnimScript *temp_r3_4113;

    if (this->unk40 & 0x20) {
        HideSpecialSubObjectsInternal(this->unk74->unk8);
        temp_r3_4113 = this->unk70;
        if (temp_r3_4113 != NULL) {
            HideSpecialSubObjectsInternal(temp_r3_4113->unk8);
        }
    }
}
