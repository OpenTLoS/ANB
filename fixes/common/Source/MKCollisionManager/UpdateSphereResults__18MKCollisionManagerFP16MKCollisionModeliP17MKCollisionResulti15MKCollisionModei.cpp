s32 MKCollisionManager::UpdateSphereResults(MKCollisionModel *arg0, int arg1, MKCollisionResult *arg2, int arg3, MKCollisionMode arg4, int arg5) {
    MKVector3 sp28;
    MKVector3 sp18;
    MKVector3 sp8;
    MKCollisionResult *temp_r30_3303;
    s32 var_r29_3299;
    s32 var_r31_3300;
    void StoreItemInfo(MKCollisionResult *, int, MKCollisionMode, int);

    for (var_r29_3299 = 0, var_r31_3300 = 0; var_r29_3299 < arg1; var_r29_3299 += 1, var_r31_3300 += 0x58) {
        temp_r30_3303 = arg2 + var_r31_3300;
        StoreItemInfo(temp_r30_3303, arg3, arg4, arg5);
        temp_r30_3303->unk50 = 1;
        sp18 = Normalise(*((MKVector3 *) &temp_r30_3303->unk10));
        M2C_FIELD(temp_r30_3303, MKVector3 *, 0x10) = sp18;
        if (GetTriVerts(arg0, *temp_r30_3303, &sp28) != 0) {
            sp8 = GetInterpolatedColorFromPoly(*((MKVector3 *) temp_r30_3303), &sp28);
            M2C_FIELD(temp_r30_3303, MKVector3 *, 0x20) = sp8;
        }
    }
    return arg1;
}
