MKVector3 Animation::GetNodeOrigin(int arg2) {
    s8 *temp_r4_1700;

    temp_r4_1700 = (s8 *) this + (arg2 * 0x48);
    return *(MKVector3 *) M2C_FIELD(temp_r4_1700, void **, 0x60);
}
