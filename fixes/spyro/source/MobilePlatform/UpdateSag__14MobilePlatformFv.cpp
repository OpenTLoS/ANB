void MobilePlatform::UpdateSag() {
    MobilePlatformDescriptor *desc;
    f32 temp_f1_111;
    f32 temp_f1_114;
    f32 temp_f31_76;
    f32 temp_f3_86;
    f32 temp_f4_93;
    f32 temp_f4_97;
    f32 var_f2_104;
    f32 var_f5_85;
    f32 zero;

    desc = checked_cast<MobilePlatformDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
    if (M2C_FIELD(desc, f32 *, 0x140) > 0.0f) {
        temp_f31_76 = gUpdateTimeDelta;
        desc = checked_cast<MobilePlatformDescriptor *, MKPropDescriptor>((MKPropDescriptor *) this->unk0);
        var_f5_85 = 0.5f * (2.0f * temp_f31_76);
        temp_f3_86 = M2C_FIELD(this, f32 *, 0x248) * M2C_FIELD(desc, f32 *, 0x140);
        var_f5_85 = (var_f5_85 < 1.0f) ? var_f5_85 : 1.0f;
        temp_f4_93 = M2C_FIELD(this, f32 *, 0x244);
        temp_f4_97 = (var_f5_85 * (temp_f3_86 - temp_f4_93)) + temp_f4_93;
        M2C_FIELD(this, f32 *, 0x244) = (var_f5_85 * (temp_f3_86 - temp_f4_97)) + temp_f4_97;
        var_f2_104 = 0.5f * (4.0f * gUpdateTimeDelta);
        var_f2_104 = (var_f2_104 < 1.0f) ? var_f2_104 : 1.0f;
        zero = 0.0f;
        temp_f1_111 = M2C_FIELD(this, f32 *, 0x248);
        temp_f1_114 = (var_f2_104 * (zero - temp_f1_111)) + temp_f1_111;
        M2C_FIELD(this, f32 *, 0x248) = (var_f2_104 * (zero - temp_f1_114)) + temp_f1_114;
    }
}
