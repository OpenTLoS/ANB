s32 BarricadeProp::GetMoveToPoint(const MKVector3 &arg0, MKVector3 *arg1) {
    MKVector3 pos;
    MKVector3 offset;
    MKVector3 dir;

    dir = GetDir();
    offset = dir * -150.0f;
    pos = GetPos();
    *arg1 = pos + offset;
    return 1;
}
