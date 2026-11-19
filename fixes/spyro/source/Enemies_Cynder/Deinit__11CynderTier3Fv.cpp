void CynderTier3::Deinit() {
    Goal<Enemy> *temp_r3_1229;

    KDSound_Stop((int *) &this->unkB28);
    temp_r3_1229 = this->unkB10;
    if (temp_r3_1229 != NULL) {
        temp_r3_1229->Deinit();
        operator delete(this->unkB10);
    }
    Enemy::Deinit();
}
