class GameSynkerPlayer;

void ScriptCE::Deinit() {
    s8 *temp_r31_1806;

    temp_r31_1806 = this->unk4;
    if (temp_r31_1806 != NULL) {
        ((UIStringTable *) ((s8 *) checked_cast<GameSynkerPlayer *, KDSynkerPlayer3>(M2C_FIELD(&KDSynkerPlayerEvent::pSynker, KDSynkerPlayer3 **, 0)) + 0x260))->Remove((const char *) temp_r31_1806);
    }
}
