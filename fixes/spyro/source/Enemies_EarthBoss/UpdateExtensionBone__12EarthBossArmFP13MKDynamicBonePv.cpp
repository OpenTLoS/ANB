void EarthBossArm::UpdateExtensionBone(MKDynamicBone *arg0, void *arg1) {
    Matrix sp30;
    M2C_UNK sp2C;
    f64 sp28;
    f64 sp20;
    f32 sp18;
    f32 sp14;
    f32 sp10;
    Animation *temp_r3_3437;

    temp_r3_3437 = MKModel_GetAnimation(M2C_FIELD(this, MKModel **, 0x24));
    sp18 = 0.0f;
    sp10 = M2C_FIELD(arg0, f32 *, 0x68);
    sp14 = 0.0f;
    sp28 = (f64) sp18;
    sp20 = (f64) sp10;
    M2C_STRUCT_COPY((s32) &sp2C + 4, (s32) (&Matrix::identity - 4) + 4, 0x40);
    sp30.unk30 = (f32) sp20;
    sp30.unk34 = (*(f32 *) ((u8 *) &sp20 + 0x4));
    sp30.unk38 = (f32) sp28;
    sp30.unk3C = 1.0f;
    temp_r3_3437->SetCustomMatrix(M2C_FIELD(arg0, s32 *, 0x64), &sp30, (AnimationMatrixPosition) 4, 0U);
}
