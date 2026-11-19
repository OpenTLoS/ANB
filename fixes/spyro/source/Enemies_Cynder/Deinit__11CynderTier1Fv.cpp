void CynderTier1::Deinit() {
    Goal<Enemy> *temp_r3_3385;
    Goal<Enemy> *temp_r3_3395;

    temp_r3_3385 = this->unkB10;
    if (temp_r3_3385 != NULL) {
        temp_r3_3385->Deinit();
        operator delete(this->unkB10);
    }
    temp_r3_3395 = this->unkB14;
    if (temp_r3_3395 != NULL) {
        temp_r3_3395->Deinit();
        operator delete(this->unkB14);
    }
    Enemy::Deinit();
}
