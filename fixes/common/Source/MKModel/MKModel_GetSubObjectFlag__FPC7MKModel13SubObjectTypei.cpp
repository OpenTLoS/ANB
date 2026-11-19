u8 MKModel_GetSubObjectFlag(const MKModel *arg0, SubObjectType arg1, int arg2) {
    u8 var_r4_1198;

    var_r4_1198 = 0;
    if (((u32) (((u8) arg0->unk4 >> 5U) & 7) >= 2U) && ((void *) arg0->unk88 != NULL)) {
        var_r4_1198 = 1;
    }
    if (var_r4_1198 != 0) {
        return M2C_FIELD(arg0, u8 **, 0x88)[arg2];
    }
    return 0U;
}
