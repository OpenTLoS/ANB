s32 IceBoss::GetAimPoint(const MKVector3 &arg0, MKVector3 *arg1) {
    Matrix sp50;
    f64 sp48;
    f64 sp40;
    MKVector3 sp30;
    MKVector3 sp20;
    f32 sp18;
    f64 sp10;

    if (((u8) this->unkFB8 != 0) && (arg1 != NULL)) {
        CalcSubObjWorldMatrix(M2C_FIELD(((s8 *) this + (this->unkB18 * 0x28)), s32 *, 0xE44), &sp50);
        M2C_FIELD(arg1, f64 *, 0) = M2C_FIELD(&sp50, f64 *, 0x30);
        M2C_FIELD(arg1, f64 *, 8) = M2C_FIELD(&sp50, f64 *, 0x38);
        return 1;
    }
    if (arg1 != NULL) {
        sp20 = MKVector(0.0f, 0.75f * GetCollisionHeight(), 0.0f);
        sp30 = GetPos();
        *(f32 *) ((u8 *) &sp10 + 0x0) = sp30.unk0 + sp20.unk0;
        *(f32 *) ((u8 *) &sp10 + 0x4) = sp30.unk4 + sp20.unk4;
        M2C_FIELD(arg1, f64 *, 0) = sp10;
        sp18 = sp30.unk8 + sp20.unk8;
        sp40 = sp10;
        *(f32 *) ((u8 *) &sp48 + 0x0) = sp18;
        M2C_FIELD(arg1, f64 *, 8) = sp48;
        return 1;
    }
    return 0;
}
