void KDSP_Events::Init(KDSynkerPlayer3 *arg0, KDSynkerPlayerEventCreationTable *arg1) {
    this->unk4 = 0;
    this->unk8 = NULL;
    this->unkC = 0;
    this->unk10 = NULL;
    this->unk0 = NULL;
    this->unk14 = 0;
    this->unk18 = NULL;
    this->unk1C = 0;
    this->unk20 = NULL;
    this->unk24 = arg1;
    M2C_FIELD(&KDSynkerPlayerEvent::pSynker, KDSynkerPlayer3 **, 0x0) = arg0;
}
