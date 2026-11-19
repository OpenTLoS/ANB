void CynderTier2::Deinit() {
    Goal<Enemy> *temp_r3_1699;

    temp_r3_1699 = this->unkB10;
    if (temp_r3_1699 != NULL) {
        temp_r3_1699->Deinit();
        operator delete(this->unkB10);
    }
    Enemy::Deinit();
}
