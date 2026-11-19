void EarthBoss::Despawn(bool arg0) {
    EarthBossArm *temp_r3_1176;

    Enemy::Despawn(arg0);
    M2C_FIELD(&gb, s32 *, 0x360) = 0;
    temp_r3_1176 = this->unkCC0;
    if (temp_r3_1176 != NULL) {
        M2C_FIELD(M2C_FIELD(temp_r3_1176, void ***, 0x44), void (**)(void *), 0x34)(temp_r3_1176);
    }
    UpdateEnemyHud();
}
