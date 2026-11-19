void KDCamera::CollisionUpdate() {
    f64 sp30;
    f64 sp28;
    f64 sp20;
    f64 sp18;
    f64 sp10;
    f64 sp8;
    KDCameraHeroData *temp_r6_1925;
    void *temp_r4_1908;
    void *temp_r6_1933;

    if (TestUserStateFlag(2U) != 0) {
        temp_r4_1908 = this->unk8;
        sp28 = M2C_FIELD(temp_r4_1908, f64 *, 0x30);
        sp30 = M2C_FIELD(temp_r4_1908, f64 *, 0x38);
        CollisionObjectUpdate();
        SnapToSafetyUpdate(*(MKVector3 *) &sp28);
        this->CollSlideUpdate(*(MKVector3 *) &sp28);
    }
    temp_r6_1925 = this->unk50;
    sp8 = M2C_FIELD(temp_r6_1925, f64 *, 0x70);
    sp10 = M2C_FIELD(temp_r6_1925, f64 *, 0x78);
    temp_r6_1933 = this->unk8;
    sp18 = M2C_FIELD(temp_r6_1933, f64 *, 0x30);
    sp20 = M2C_FIELD(temp_r6_1933, f64 *, 0x38);
    UpdateStoredCollisionData(FadeOutPropsUpdate(*(MKVector3 *) &sp18, *(MKVector3 *) &sp8) == 0);
}
