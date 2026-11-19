void MKCloth::Create() {
    MKVector3 sp8;
    f64 temp_f30_5455;
    f64 temp_f31_5457;
    s32 var_r28_5454;
    s32 var_r30_5458;
    s32 var_r31_5456;
    u8 *temp_r29_5481;
    u8 *temp_r3_5476;

    var_r28_5454 = 0;
    temp_f30_5455 = M2C_FIELD(&MKVector3::zero, f64 *, 0);
    var_r31_5456 = 0;
    temp_f31_5457 = M2C_FIELD(&MKVector3::zero, f64 *, 8);
    var_r30_5458 = 0;
loop_2:
    temp_r29_5481 = (u8 *) M2C_FIELD(this, u8 **, 4);
    if (var_r28_5454 < M2C_FIELD(temp_r29_5481, s32 *, 0)) {
        sp8 = GetWorldBindPos(var_r28_5454);
        SetNode(var_r28_5454, sp8, *(f32 *) (M2C_FIELD(temp_r29_5481, u8 **, 4) + var_r30_5458 + 0x10));
        temp_r3_5476 = M2C_FIELD(this, u8 **, 0) + (var_r31_5456 + 0x20);
        var_r28_5454 += 1;
        var_r31_5456 += 0x38;
        var_r30_5458 += 0x20;
        M2C_FIELD(temp_r3_5476, f64 *, 0) = temp_f30_5455;
        M2C_FIELD(temp_r3_5476, f64 *, 8) = temp_f31_5457;
        goto loop_2;
    }
    LightCloth();
    M2C_FIELD(this, u8 *, 8) = 1;
}
