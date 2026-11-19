void MKGrass_QueueDraw(const MKModel *arg0, const unsigned short *arg1) {
    MKVector3 sp18;
    f32 sp8;
    f32 spC;
    f32 sp10;
    MKHeap **temp_r3_415;
    MKModel ***temp_r6_409;
    MKModel **temp_r31_411;
    s32 var_r3_441;
    s32 var_r7_439;
    void *temp_r5_459;
    void *temp_r6_444;
    void *var_r8_451;

    if (MKGrass_bEnable[0] != 0) {
        temp_r6_409 = (MKModel ***) ((u8 *) drawQueue - 4);
        drawQueue = temp_r6_409;
        temp_r31_411 = *temp_r6_409;
        M2C_FIELD(temp_r31_411, MKModel **, 0) = (MKModel *) (arg0);
        M2C_FIELD(temp_r31_411, u16 **, 4) = (unsigned short *) (arg1);
        temp_r3_415 = MKModel_GetBoundingVolume(arg0, (SubObjectType) 0, -1);
        sp8 = (0.5f * M2C_FIELD(temp_r3_415, f32 *, 0x10)) + M2C_FIELD(temp_r3_415, f32 *, 0);
        spC = (0.5f * M2C_FIELD(temp_r3_415, f32 *, 0x14)) + M2C_FIELD(temp_r3_415, f32 *, 4);
        sp10 = (0.5f * M2C_FIELD(temp_r3_415, f32 *, 0x18)) + M2C_FIELD(temp_r3_415, f32 *, 8);
        sp18.unk0 = sp8;
        sp18.unk4 = spC;
        sp18.unk8 = sp10;
        M2C_FIELD(temp_r31_411, s8 *, 8) = (s8) (((s32 (*)(const MKVector3 &, float)) OmniLight_FindNearest)(sp18, M2C_FIELD(temp_r3_415, f32 *, 0xC)) != 0);
        var_r7_439 = 0;
        var_r3_441 = 0;
        temp_r6_444 = M2C_FIELD(M2C_FIELD(arg0->unk0, void **, 0x30), void **, 0x24);
        while (var_r7_439 < (s32) M2C_FIELD(temp_r6_444, s32 *, 4)) {
            var_r8_451 = (void *) ((u8 *) gpGrassTypes + ((s32) M2C_FIELD(temp_r6_444, u16 *, var_r3_441 + 8)) * 0x30);
            while (var_r8_451 != NULL) {
                temp_r5_459 = M2C_FIELD(var_r8_451, void **, 0x2C);
                if (temp_r5_459 == NULL) {
                    break;
                }
                M2C_FIELD(temp_r5_459, s8 *, 0x26) = 1;
                var_r8_451 = M2C_FIELD(var_r8_451, void **, 0x20);
            }
            var_r7_439 += 1;
            var_r3_441 += 8;
        }
        if ((u32) M2C_FIELD(drawQueue, u32 *, -4) == 0U) {
            MKGrass_Draw();
        }
    }
}
