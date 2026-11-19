void CollisionSphereProperty::Command(int arg0) {
    u8 *temp_r4;
    u8 *temp_r3;

    switch (arg0) {
    case 1:
        temp_r4 = *(u8 **) KDProperty::pInstanceMem;
        temp_r3 = *(u8 **) (temp_r4 + this->unk8);
        M2C_FIELD(temp_r3, s8 *, 4) = 1;
        return;
    case 2:
        temp_r4 = *(u8 **) KDProperty::pInstanceMem;
        temp_r3 = *(u8 **) (temp_r4 + this->unk8);
        M2C_FIELD(temp_r3, s8 *, 4) = 0;
        return;
    }
}
