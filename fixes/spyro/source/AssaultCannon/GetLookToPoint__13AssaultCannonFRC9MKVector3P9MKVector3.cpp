s32 AssaultCannon::GetLookToPoint(const MKVector3 &arg0, MKVector3 *arg1) {
    MKVector3 sp18;
    MKVector3 sp8;
    MKVector3 *temp_r4;
    sp18 = MKVector(0.0f, 100.0f, 0.0f);
    temp_r4 = (MKVector3 *) (((u8 *) this->unk8) + 0x30);
    sp8 = *temp_r4 + sp18;
    *arg1 = sp8;
    return 1;
}
