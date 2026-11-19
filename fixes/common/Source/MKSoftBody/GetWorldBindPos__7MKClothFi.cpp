MKVector3 MKCloth::GetWorldBindPos(int arg2) {
    MKVector3 result;
    f32 sp10;
    f32 spC;
    f32 sp8;
    f32 temp_f6_4200;
    f32 temp_f6_4209;
    f32 temp_f7_4201;
    void *temp_r3_4192;
    void *temp_r4_4198;

    temp_r3_4192 = (void *) (MKModel_GetWorldMatrix(this->unkC));
    temp_r4_4198 = (void *) (M2C_FIELD(M2C_FIELD(this, void **, 4), s32 *, 4) + (arg2 << 5));
    temp_f6_4200 = M2C_FIELD(temp_r4_4198, f32 *, 4);
    temp_f7_4201 = M2C_FIELD(temp_r4_4198, f32 *, 0);
    temp_f6_4209 = M2C_FIELD(temp_r4_4198, f32 *, 8);
    sp8 = M2C_FIELD(temp_r3_4192, f32 *, 0x30) + ((temp_f6_4209 * M2C_FIELD(temp_r3_4192, f32 *, 0x20)) + ((temp_f7_4201 * M2C_FIELD(temp_r3_4192, f32 *, 0)) + (temp_f6_4200 * M2C_FIELD(temp_r3_4192, f32 *, 0x10))));
    spC = M2C_FIELD(temp_r3_4192, f32 *, 0x34) + ((temp_f6_4209 * M2C_FIELD(temp_r3_4192, f32 *, 0x24)) + ((temp_f7_4201 * M2C_FIELD(temp_r3_4192, f32 *, 4)) + (temp_f6_4200 * M2C_FIELD(temp_r3_4192, f32 *, 0x14))));
    sp10 = M2C_FIELD(temp_r3_4192, f32 *, 0x38) + ((temp_f6_4209 * M2C_FIELD(temp_r3_4192, f32 *, 0x28)) + ((temp_f7_4201 * M2C_FIELD(temp_r3_4192, f32 *, 8)) + (temp_f6_4200 * M2C_FIELD(temp_r3_4192, f32 *, 0x18))));
    result.unk0 = sp8;
    result.unk4 = spC;
    result.unk8 = sp10;
    return result;
}
