MKVector3 GetInterpolatedColorFromPoly(const MKVector3 &arg1, const MKVector3 *arg2) {
    MKVector4 sp8[3];
    MKVector3 InterpolateVertexColor(const MKVector3 &, const MKVector3 *, const MKVector4 *);

    MKCollision_GetVertexColorFromPoly(arg2, sp8);
    return InterpolateVertexColor(arg1, arg2, sp8);
}
