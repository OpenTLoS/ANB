s32 BarricadeProp::GetLookToPoint(const MKVector3 &arg0, MKVector3 *arg1) {
    MKVector3 pos;
    MKVector3 offset;

    offset = MKVector(0.0f, 100.0f, 0.0f);
    pos = GetPos();
    *arg1 = pos + offset;
    return 1;
}
