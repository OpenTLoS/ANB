void AssaultCannon::Deinit() {
    void *temp_r3_5070;
    s32 enemy;

    temp_r3_5070 = this->unk2E0;
    if (temp_r3_5070 != NULL) {
        M2C_FIELD(temp_r3_5070, s32 *, 0x130) = 0;
        this->unk2E0 = NULL;
    }
    this->unk218.Deinit();
    KDSound_Stop((int *) &this->unk26C);
    KDSound_Stop((int *) &this->unk294);
    this->unk2F0 = 0;
    enemy = EnemyHud_GetEnemy();
    if ((u32) enemy == (u32) this) {
        EnemyHud_Modified(NULL, 0.0f, 0.0f, 0.0f);
    }
    ShatterablePlatform::Deinit();
}
