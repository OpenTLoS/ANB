void AssaultCannon::UpdateTurretBone(MKDynamicBone *arg0, void *arg1) {
    Matrix sp30 __attribute__((aligned(16)));
    M2C_UNK sp2C;
    MKVector3 sp20;
    MKVector3 sp10;
    void *temp_r4;
    void *temp_r3;
    s16 temp_r31;
    M2C_STRUCT_COPY((s32) &sp2C + 4, (s32) (&Matrix::identity - 4) + 4, 0x40);
    sp10.unk0 = -((f32 *) arg0)[0];
    sp10.unk4 = -((f32 *) arg0)[1];
    sp10.unk8 = -((f32 *) arg0)[2];
    sp20 = sp10;
    sp30.Translate(&sp30, sp20);
    sp30.RotateYaw(&sp30, ((f32 *) arg0)[4]);
    sp30.Translate(&sp30, *((MKVector3 *) arg0));
    temp_r4 = M2C_FIELD(this, void **, 0x20);
    temp_r3 = M2C_FIELD(this, void **, 0x24);
    temp_r31 = M2C_FIELD(temp_r4, s16 *, 0x70);
    ((Animation *) (MKModel_GetAnimation(M2C_BITWISE(MKModel *, temp_r3))))->SetCustomMatrix((s32) temp_r31, &sp30, (AnimationMatrixPosition) 4, 0U);
}
