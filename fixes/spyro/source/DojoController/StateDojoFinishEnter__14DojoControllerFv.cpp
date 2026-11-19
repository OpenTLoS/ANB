void DojoController::StateDojoFinishEnter() {
    if ((u8) PhrasePlayer_IsAnyEventPlaying() == 0) {
        this->unk7F0 = 1;
        this->unk39C = M2C_FIELD(&gb, f32 *, 0x30C) + 2.0f;
        switch ((s32) M2C_FIELD(GameData::gameData, s32 *, 0x18C)) { /* irregular */
        case 0:
            strcpy((char *) &this->unk7F1, "FireDojoComplete");
            break;
        case 2:
            strcpy((char *) &this->unk7F1, "IceDojoComplete");
            break;
        case 3:
            strcpy((char *) &this->unk7F1, "EarthDojoComplete");
            break;
        case 1:
            strcpy((char *) &this->unk7F1, "ElectricityDojoComplete");
            break;
        }
    }
    M2C_FIELD(&gb, s8 *, 0xA) = 0;
    if (((GameGlobals *) &gb)->GetSpyro() != NULL) {
        ((GameGlobals *) &gb)->GetSpyro()->BroadcaseCollectRequestMessage(7500.0f);
    }
    this->unk3B0 = M2C_FIELD(&gb, f32 *, 0x30C) + 4.0f;
}
