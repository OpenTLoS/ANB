void GameCamera2::LoadDone() {
    void *temp_r3;

    this->unk14 = 2;
    MKSceneManager::PropResolver_Add((MKProp *) this, *(const char **) this->unk0);
    KDCamera::LoadDone();
    temp_r3 = &gb;
    if ((GameCamera2 *) M2C_FIELD(temp_r3, GameCamera2 **, 0x3B8) == NULL) {
        M2C_FIELD(temp_r3, GameCamera2 **, 0x3B8) = this;
    }
}
