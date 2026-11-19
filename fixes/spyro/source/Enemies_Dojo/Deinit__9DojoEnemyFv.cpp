void DojoEnemy::Deinit() {
    ((CharacterBodyFXManager *) &gb.pad2A4[4])->DestroyInstance((CharacterBodyFX *) this->unkB10);
    Enemy::Deinit();
}
