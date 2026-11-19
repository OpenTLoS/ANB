MKVector3 KDCamera::GetCollisionObjectPos() {
    KDCollisionObject *temp_r4_1570;

    temp_r4_1570 = this->unk200;
    return *(MKVector3 *) &temp_r4_1570->unk240;
}
