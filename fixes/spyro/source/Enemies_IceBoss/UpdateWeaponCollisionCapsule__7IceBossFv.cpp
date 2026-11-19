void IceBoss::UpdateWeaponCollisionCapsule() {
    Matrix sp70;
    f64 sp68;
    f64 sp60;
    MKVector3 sp50;
    f64 sp48;
    f64 sp40;
    MKVector3 sp30;
    f32 sp28;
    f64 sp20;
    f32 sp18;
    f64 sp10;

    CalcSubObjWorldMatrix(M2C_FIELD(((s8 *) this + (this->unkB18 * 0x28)), s32 *, 0xE44), &sp70);
    sp50 = ((MKVector3 *) &sp70.unk20)->operator*(M2C_FIELD(((s8 *) this + (this->unkB18 * 0x28)), f32 *, 0xE64));
    *(f32 *) ((u8 *) &sp20 + 0x0) = sp70.unk30 + sp50.unk0;
    *(f32 *) ((u8 *) &sp20 + 0x4) = sp70.unk34 + sp50.unk4;
    this->unkF60 = sp20;
    sp28 = sp70.unk38 + sp50.unk8;
    sp60 = sp20;
    *(f32 *) ((u8 *) &sp68 + 0x0) = sp28;
    this->unkF68 = sp68;
    sp30 = ((MKVector3 *) &sp70.unk20)->operator*(M2C_FIELD(((s8 *) this + (this->unkB18 * 0x28)), f32 *, 0xE68));
    *(f32 *) ((u8 *) &sp10 + 0x0) = sp70.unk30 - sp30.unk0;
    *(f32 *) ((u8 *) &sp10 + 0x4) = sp70.unk34 - sp30.unk4;
    this->unkF70 = sp10;
    sp18 = sp70.unk38 - sp30.unk8;
    sp40 = sp10;
    *(f32 *) ((u8 *) &sp48 + 0x0) = sp18;
    this->unkF78 = sp48;
}
