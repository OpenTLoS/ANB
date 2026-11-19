s32 StartSound(int, unsigned char, unsigned char, _3DSoundInfo *);
void Sound_Play3d(int arg0, unsigned char arg1, MKVector3 *arg2, float arg3, float arg4) {
    f64 temp_f1;
    f64 temp_f0;

    info_1186.unk0 = arg3;
    info_1186.unk4 = arg4;
    temp_f1 = M2C_FIELD(arg2, f64 *, 0);
    temp_f0 = M2C_FIELD(arg2, f64 *, 8);
    info_1186.unk8 = temp_f1;
    info_1186.unk10 = temp_f0;
    StartSound(arg0, arg1, arg1, &info_1186);
}
