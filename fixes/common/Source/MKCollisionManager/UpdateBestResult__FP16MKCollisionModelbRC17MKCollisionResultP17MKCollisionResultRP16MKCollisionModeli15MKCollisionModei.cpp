bool UpdateBestResult(MKCollisionModel *arg0, bool arg1, const MKCollisionResult &arg2, MKCollisionResult *arg3, MKCollisionModel *&arg4, int arg5, MKCollisionMode arg6, int arg7) {
    f32 temp_f2_3358;
    void StoreItemInfo(MKCollisionResult *, int, MKCollisionMode, int);

    if (arg1 != 0) {
        temp_f2_3358 = arg2.unk40;
        if (temp_f2_3358 <= arg3->unk40) {
            M2C_FIELD(arg3, f64 *, 0) = M2C_FIELD(&arg2, f64 *, 0);
            M2C_FIELD(arg3, f64 *, 8) = M2C_FIELD(&arg2, f64 *, 8);
            M2C_FIELD(arg3, f64 *, 0x10) = M2C_FIELD(&arg2, f64 *, 0x10);
            M2C_FIELD(arg3, f64 *, 0x18) = M2C_FIELD(&arg2, f64 *, 0x18);
            M2C_FIELD(arg3, f64 *, 0x20) = M2C_FIELD(&arg2, f64 *, 0x20);
            M2C_FIELD(arg3, f64 *, 0x28) = M2C_FIELD(&arg2, f64 *, 0x28);
            M2C_FIELD(arg3, s32 *, 0x30) = M2C_FIELD(&arg2, s32 *, 0x30);
            M2C_FIELD(arg3, s32 *, 0x34) = M2C_FIELD(&arg2, s32 *, 0x34);
            M2C_FIELD(arg3, s32 *, 0x38) = M2C_FIELD(&arg2, s32 *, 0x38);
            M2C_FIELD(arg3, s32 *, 0x3C) = M2C_FIELD(&arg2, s32 *, 0x3C);
            arg3->unk40 = temp_f2_3358;
            M2C_FIELD(arg3, s32 *, 0x44) = M2C_FIELD(&arg2, s32 *, 0x44);
            M2C_FIELD(arg3, void **, 0x48) = M2C_FIELD(&arg2, void **, 0x48);
            M2C_FIELD(arg3, s32 *, 0x4C) = M2C_FIELD(&arg2, s32 *, 0x4C);
            M2C_FIELD(arg3, u8 *, 0x50) = M2C_FIELD(&arg2, u8 *, 0x50);
            arg4 = arg0;
            StoreItemInfo(arg3, arg5, arg6, arg7);
        }
    }
    return arg1;
}
