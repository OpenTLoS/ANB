void MKCloth::SetInternalCollisionCapsule(int arg0, const MKVector3 &arg1, const MKVector3 &arg2, float arg3, float arg4) {
    MKVector3 sp38;
    MKVector3 sp18;
    MKVector3 sp8;
    s32 temp_r31_3431;
    u8 *temp_r5_3437;

    temp_r31_3431 = arg0 * 0x50;
    temp_r5_3437 = (u8 *) M2C_FIELD(this, u8 **, 0xC0) + temp_r31_3431;
    M2C_FIELD(temp_r5_3437, f64 *, 0) = M2C_FIELD(&arg1, f64 *, 0);
    M2C_FIELD(temp_r5_3437, f64 *, 8) = M2C_FIELD(&arg1, f64 *, 8);
    sp38 = arg2 * arg3;
    sp18 = arg1 + sp38;
    M2C_FIELD(temp_r5_3437 + 0x10, f64 *, 0) = M2C_FIELD(&sp18, f64 *, 0);
    M2C_FIELD(temp_r5_3437 + 0x10, f64 *, 8) = M2C_FIELD(&sp18, f64 *, 8);
    M2C_FIELD(temp_r5_3437 + 0x20, f64 *, 0) = M2C_FIELD(&arg2, f64 *, 0);
    M2C_FIELD(temp_r5_3437 + 0x20, f64 *, 8) = M2C_FIELD(&arg2, f64 *, 8);
    M2C_FIELD(temp_r5_3437, f32 *, 0x40) = arg4;
    sp8.unk0 = arg2.unk0 * arg3;
    sp8.unk4 = arg2.unk4 * arg3;
    sp8.unk8 = arg2.unk8 * arg3;
    M2C_FIELD(temp_r5_3437 + 0x30, f64 *, 0) = M2C_FIELD(&sp8, f64 *, 0);
    M2C_FIELD(temp_r5_3437 + 0x30, f64 *, 8) = M2C_FIELD(&sp8, f64 *, 8);
    M2C_FIELD(temp_r5_3437, f32 *, 0x44) = arg3;
    M2C_FIELD(temp_r5_3437, f32 *, 0x48) = (f32) -(arg4 / arg3);
}
