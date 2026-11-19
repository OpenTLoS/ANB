s32 ShockWave::Start(MKVector3 arg0, float arg1, float arg2, bool arg3, bool arg4, bool arg5) {
    Matrix sp30;
    KDPropDescriptor *desc;
    s8 *bv;
    s8 *base;
    f32 scale;
    s32 slot;
    s32 temp_r25;
    s32 var_r23;
    s32 var_r26;
    s32 var_r31;
    s32 var_r3;
    s32 var_ctr;

    var_r31 = 0;
    var_r3 = 0;
    var_ctr = 4;
loop_1:
    if (*((u8 *) this + (var_r3 + 0x90)) != 0) {
        var_r31 += 1;
        var_r3 += 0x28;
        var_ctr -= 1;
        if (var_ctr != 0) {
            goto loop_1;
        }
    }
    if (var_r31 >= 4) {
        return -1;
    }
    if (this->unk150 == 0) {
        MKShockWave_Enable(arg0);
        MKModel_SetPosition(this->unk4, arg0);
    }
    scale = arg2 / 500.0f;

    desc = checked_cast<KDPropDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    bv = (s8 *) M2C_FIELD(desc, void **, 0x1C);
    M2C_FIELD(bv, f64 *, 0) = this->unk130;
    M2C_FIELD(bv, f64 *, 8) = this->unk138;
    M2C_FIELD(bv, f64 *, 0x10) = this->unk140;
    M2C_FIELD(bv, f64 *, 0x18) = this->unk148;

    desc = checked_cast<KDPropDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    bv = (s8 *) M2C_FIELD(desc, void **, 0x1C);
    M2C_FIELD(bv, f32 *, 0) = M2C_FIELD(bv, f32 *, 0) * scale;
    M2C_FIELD(bv, f32 *, 4) = M2C_FIELD(bv, f32 *, 4) * scale;
    M2C_FIELD(bv, f32 *, 8) = M2C_FIELD(bv, f32 *, 8) * scale;

    desc = checked_cast<KDPropDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    bv = (s8 *) M2C_FIELD(desc, void **, 0x1C);
    M2C_FIELD(bv, f32 *, 0x10) = M2C_FIELD(bv, f32 *, 0x10) * scale;
    M2C_FIELD(bv, f32 *, 0x14) = M2C_FIELD(bv, f32 *, 0x14) * scale;
    M2C_FIELD(bv, f32 *, 0x18) = M2C_FIELD(bv, f32 *, 0x18) * scale;

    slot = var_r31 * 0x28;
    MKModel_SetPosition(M2C_FIELD((s8 *) this + slot, MKModel **, 0xA0), arg0);
    base = (s8 *) this + slot;
    M2C_FIELD(base, f32 *, 0x9C) = arg1;
    M2C_FIELD(base, f32 *, 0x94) = arg2;
    M2C_FIELD(base, s8 *, 0x90) = 1;
    M2C_FIELD(base, f32 *, 0x98) = 0.0f;
    this->unk150 += 1;
    sp30.SetIdentity();
    var_r23 = 0;
    var_r26 = 0;
    do {
        temp_r25 = M2C_FIELD(base, s32 *, var_r26 + 0xA4);
        ((Animation *) (MKModel_GetAnimation(M2C_FIELD(base, MKModel **, 0xA0))))->SetCustomMatrix(temp_r25, &sp30, (AnimationMatrixPosition) 2, 0U);
        var_r23 += 1;
        var_r26 += 4;
    } while (var_r23 <= 4);
    this->unk160 = arg3;
    this->unk161 = arg4;
    this->unk162 = arg5;
    UpdateShockWave(var_r31);
    return var_r31;
}
