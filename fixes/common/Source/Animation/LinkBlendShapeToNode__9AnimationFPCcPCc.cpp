extern "C" s32 strcmpi(const char *, const char *);

void Animation::LinkBlendShapeToNode(const char *arg0, const char *arg1) {
    s32 var_r31_2554;
    s32 temp_r5_2584;
    s32 var_r29_2555;
    void *temp_r4_2590;

    var_r31_2554 = 0;
    var_r29_2555 = 0;
    while (var_r31_2554 < (s8) M2C_FIELD(M2C_FIELD(this->unk0, void **, 0x28), u8 *, 8)) {
        if (strcmpi(*(const char **) ((s8 *) M2C_FIELD(M2C_FIELD(this->unk0, void **, 0x28), void **, 0x1C) + var_r29_2555), arg0) == 0) {
            break;
        }
        var_r31_2554 += 1;
        var_r29_2555 += 0x10;
    }
    if (var_r31_2554 != (s8) M2C_FIELD(M2C_FIELD(this->unk0, void **, 0x28), u8 *, 8)) {
        temp_r5_2584 = var_r31_2554 * 0x10;
        M2C_FIELD(((s8 *) M2C_FIELD(M2C_FIELD(this->unk0, void **, 0x28), void **, 0x1C) + temp_r5_2584), s8 *, 8) = GetNodeIndex(arg1);
        temp_r4_2590 = M2C_FIELD(this->unk0, void **, 0x28);
        M2C_FIELD(((u8 *) temp_r4_2590) + (M2C_FIELD(((s8 *) M2C_FIELD(temp_r4_2590, void **, 0x1C) + temp_r5_2584), u8 *, 8) << 5), s16 *, 0x3C) = (s16) var_r31_2554;
    }
}
