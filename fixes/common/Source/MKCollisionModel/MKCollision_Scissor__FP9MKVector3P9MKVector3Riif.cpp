u8 MKCollision_Scissor(MKVector3 *arg0, MKVector3 *arg1, int &arg2, int arg3, float arg4) {
    f64 spC0;
    f64 spC8;
    f64 spB0;
    f64 spB8;
    f32 spC;
    f32 sp8;
    f32 temp_f29;
    f32 var_f2;
    MKVector3 sp80;
    MKVector3 sp90;
    MKVector3 sp50;
    MKVector3 sp60;
    MKVector3 *temp_r5;
    MKVector3 *temp_r3;
    f32 *var_r28;
    s32 var_r26;
    s32 var_r27;
    s32 var_r29;
    s32 var_r30;

    var_r27 = 0;
    var_r30 = 0;
    var_r26 = 0;
    var_r29 = 0;
    var_r28 = (f32 *) ((u8 *) arg0 + arg3 * 4);
    temp_r5 = &arg0[arg2];
    spC0 = *(f64 *) ((u8 *) temp_r5 - 0x10);
    spC8 = *(f64 *) ((u8 *) temp_r5 - 0x8);
    var_f2 = *(f32 *) ((u8 *) &spC0 + arg3 * 4);

    while (var_r26 < arg2) {
        temp_r3 = (MKVector3 *) ((u8 *) arg0 + var_r29);
        temp_f29 = *var_r28;
        spB0 = *(f64 *) temp_r3;
        spB8 = *(f64 *) ((u8 *) temp_r3 + 8);
        spC = 0.0f;
        sp8 = 1.0f;
        if (MKCollision_Clip2(temp_f29 - var_f2, var_f2, arg4, spC, sp8) != 0) {
            if (spC != 0.0f) {
                sp80.unk0 = ((f32 *) &spB0)[0] - ((f32 *) &spC0)[0];
                sp80.unk4 = ((f32 *) &spB0)[1] - ((f32 *) &spC0)[1];
                sp80.unk8 = ((f32 *) &spB8)[0] - ((f32 *) &spC8)[0];
                sp90 = sp80 * spC;
                temp_r3 = (MKVector3 *) ((u8 *) arg1 + var_r30);
                var_r27 += 1;
                var_r30 += 0x10;
                temp_r3->unk0 = ((f32 *) &spC0)[0] + sp90.unk0;
                temp_r3->unk4 = ((f32 *) &spC0)[1] + sp90.unk4;
                temp_r3->unk8 = ((f32 *) &spC8)[0] + sp90.unk8;
            }
            sp50.unk0 = ((f32 *) &spB0)[0] - ((f32 *) &spC0)[0];
            sp50.unk4 = ((f32 *) &spB0)[1] - ((f32 *) &spC0)[1];
            sp50.unk8 = ((f32 *) &spB8)[0] - ((f32 *) &spC8)[0];
            sp60 = sp50 * sp8;
            temp_r3 = (MKVector3 *) ((u8 *) arg1 + var_r30);
            var_r27 += 1;
            var_r30 += 0x10;
            temp_r3->unk0 = ((f32 *) &spC0)[0] + sp60.unk0;
            temp_r3->unk4 = ((f32 *) &spC0)[1] + sp60.unk4;
            temp_r3->unk8 = ((f32 *) &spC8)[0] + sp60.unk8;
        }
        var_f2 = temp_f29;
        var_r26 += 1;
        spC0 = spB0;
        var_r29 += 0x10;
        var_r28 = (f32 *) ((u8 *) var_r28 + 0x10);
        spC8 = spB8;
    }
    arg2 = var_r27;
    return arg2 > 0;
}
