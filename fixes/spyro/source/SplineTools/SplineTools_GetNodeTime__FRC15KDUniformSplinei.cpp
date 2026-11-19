f32 SplineTools_GetNodeTime(const KDUniformSpline &arg0, int arg1) {
    f32 sum = 0.0f;
    s32 i;
    s32 off;
    u8 *node;

    off = 0;
    node = (u8 *) arg0.unkC;
    for (i = 0; i < arg1; i++) {
        sum += *(f32 *) (node + off + 0x1C);
        off += 0x20;
    }
    return sum / arg0.unk8;
}
