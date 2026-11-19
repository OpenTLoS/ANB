void MKModel_ExploreCalculateVertex(MeshChunkExplorer *arg0, int arg1) {
    s32 temp_r6_178;
    s32 temp_r7_228;
    s32 var_r6_170;
    void *temp_r4_167;

    temp_r4_167 = (u8 *) arg0->unk3C + (arg1 * 9);
    if ((u8) arg0->unk50 != 0) {
        var_r6_170 = M2C_FIELD(temp_r4_167, u16 *, 0) * 5;
    } else {
        var_r6_170 = M2C_FIELD(temp_r4_167, u16 *, 0) * 3;
    }
    temp_r6_178 = var_r6_170 * 4;
    arg0->unk58 = *(f32 *) (M2C_FIELD(arg0, u8 **, 0x90) + temp_r6_178);
    arg0->unk5C = M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x90) + temp_r6_178), f32 *, 4);
    arg0->unk60 = M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x90) + temp_r6_178), f32 *, 8);
    arg0->unk68 = 0.015625f * (f32) (s8) M2C_FIELD(temp_r4_167, u8 *, 2);
    arg0->unk6C = 0.015625f * (f32) (s8) M2C_FIELD(temp_r4_167, u8 *, 3);
    arg0->unk70 = 0.015625f * (f32) (s8) M2C_FIELD(temp_r4_167, u8 *, 4);
    temp_r7_228 = M2C_FIELD(temp_r4_167, u16 *, 5) * 4;
    arg0->unk78 = 0.003921569f * (f32) ((u32) *(u32 *) (M2C_FIELD(arg0, u8 **, 0x94) + temp_r7_228) >> 0x18U);
    arg0->unk7C = 0.003921569f * (f32) (u8) ((u32) *(u32 *) (M2C_FIELD(arg0, u8 **, 0x94) + temp_r7_228) >> 0x10U);
    arg0->unk80 = 0.003921569f * (f32) (u8) ((u32) *(u32 *) (M2C_FIELD(arg0, u8 **, 0x94) + temp_r7_228) >> 8U);
    arg0->unk84 = 0.003921569f * (f32) (u8) *(u32 *) (M2C_FIELD(arg0, u8 **, 0x94) + temp_r7_228);
    arg0->unk88 = 0.00024414062f * (f32) *(u16 *) (M2C_FIELD(arg0, u8 **, 0x98) + (M2C_FIELD(temp_r4_167, u16 *, 7) * 4));
    arg0->unk8C = 0.00024414062f * (f32) M2C_FIELD((M2C_FIELD(arg0, u8 **, 0x98) + (M2C_FIELD(temp_r4_167, u16 *, 7) * 4)), u16 *, 2);
}
