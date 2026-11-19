extern "C" f64 tan(f64);

void MKView_TransformPoint2Dto3D(float arg0, float arg1, float arg2, MKVector3 *arg3) {
    MKVector3 sp58;
    Matrix *temp_r31_855;
    f32 temp_f26_870;
    f32 temp_f27_871;
    f32 temp_f28_869;
    f32 temp_f29_863;
    f32 temp_f2_893;
    f32 temp_f2_919;
    f32 sp30;
    f32 sp20;
    f32 sp10;

    temp_r31_855 = pStack;
    temp_f29_863 = arg2 * (f32) tan(0.5f * pStack[1].unk14);
    temp_f28_869 = temp_f29_863 * temp_r31_855[1].unk20;
    temp_f26_870 = arg0 - ((0.5f * temp_r31_855[1].unk2C) + temp_r31_855[1].unk24);
    temp_f27_871 = arg1 - ((0.5f * temp_r31_855[1].unk30) + temp_r31_855[1].unk28);
    sp58 = ((MKVector3 *) &temp_r31_855->unk20)->operator*(arg2);
    arg3->unk0 = temp_r31_855->unk30 + sp58.unk0;
    arg3->unk4 = temp_r31_855->unk34 + sp58.unk4;
    sp30 = temp_r31_855->unk38 + sp58.unk8;
    arg3->unk8 = sp30;
    temp_f2_893 = temp_f28_869 * (temp_f26_870 / (0.5f * pStack[1].unk2C));
    sp20 = temp_r31_855->unk8 * temp_f2_893;
    arg3->unk0 += temp_r31_855->unk0 * temp_f2_893;
    arg3->unk4 += temp_r31_855->unk4 * temp_f2_893;
    arg3->unk8 += sp20;
    temp_f2_919 = temp_f29_863 * (-temp_f27_871 / (0.5f * pStack[1].unk30));
    sp10 = temp_r31_855->unk18 * temp_f2_919;
    arg3->unk0 += temp_r31_855->unk10 * temp_f2_919;
    arg3->unk4 += temp_r31_855->unk14 * temp_f2_919;
    arg3->unk8 += sp10;
}
