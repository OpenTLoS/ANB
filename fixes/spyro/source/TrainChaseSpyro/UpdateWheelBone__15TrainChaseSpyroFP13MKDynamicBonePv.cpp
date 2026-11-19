void TrainChaseSpyro::UpdateWheelBone(MKDynamicBone *arg0, void *arg1) {
    Matrix sp30; M2C_UNK sp2C; f64 sp28; f64 sp20; f32 sp18; f32 sp14; f32 sp10; s16 temp_r31_2814; void *temp_r4;
    M2C_STRUCT_COPY((s32) &sp2C + 4, (s32) (&Matrix::identity - 4) + 4, 0x40);
    sp10 = -arg0->unk0; sp14 = -arg0->unk4; sp18 = -arg0->unk8;
    *(f64 *) &sp20 = *(f64 *) &sp10;
    *(f64 *) &sp28 = *(f64 *) &sp18;
    sp30.Translate(&sp30, *((MKVector3 *) &sp20));
    sp30.RotatePitch(&sp30, arg0->unk10);
    sp30.RotateRoll(&sp30, arg0->unk14);
    sp30.Translate(&sp30, *((MKVector3 *) arg0));
    temp_r4 = M2C_FIELD(this, void **, 0x20);
    temp_r31_2814 = M2C_FIELD(temp_r4, s16 *, 0x70);
    ((Animation *) (MKModel_GetAnimation(M2C_FIELD(this, MKModel **, 0x24))))->SetCustomMatrix((s32) temp_r31_2814, &sp30, (AnimationMatrixPosition) 4, 0U);
}
