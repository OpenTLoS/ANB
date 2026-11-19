u8 MKCollision_SweepSphereCollide(const MKVector3 &arg0, const MKVector3 &arg1, float arg2, MKCollisionResult *arg3, MKCollisionMode arg4, int arg5) {
    MKCollisionResult hit;
    MKCollisionResult best;
    MKCollisionManager **var_r30;
    MKCollisionManager *temp_r3;
    MKVector3 lo;
    MKVector3 hi;
    f32 minX;
    f32 minY;
    f32 minZ;
    f32 maxX;
    f32 maxY;
    f32 maxZ;
    u8 var_r31;

    lo = Min(arg0, arg1);
    hi = Max(arg0, arg1);
    minX = lo.unk0 - arg2;
    minY = lo.unk4 - arg2;
    minZ = lo.unk8 - arg2;
    maxX = hi.unk0 + arg2;
    maxY = hi.unk4 + arg2;
    maxZ = hi.unk8 + arg2;

    hit.Init();
    best.Init();
    best.unk40 = 1.0f;
    var_r31 = 0;
    var_r30 = managers;
    while (*var_r30 != NULL) {
        temp_r3 = *var_r30;
        if (maxX > temp_r3->unk0 && minX < temp_r3->unk10 && maxY > temp_r3->unk4 && minY < temp_r3->unk14 && maxZ > temp_r3->unk8 && minZ < temp_r3->unk18) {
            if (temp_r3->SweepSphereCollide(arg0, arg1, arg2, &hit, arg4, arg5) != 0 && hit.unk40 <= best.unk40) {
                var_r31 = 1;
                best = hit;
            }
        }
        var_r30++;
    }
    if (var_r31 != 0 && arg3 != NULL) {
        *arg3 = best;
    }
    return var_r31;
}
